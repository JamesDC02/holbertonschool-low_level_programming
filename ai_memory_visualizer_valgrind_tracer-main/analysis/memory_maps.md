# ANALYSIS

### Memory Maps

#### stack\_example
Using recursion this program calls walk\_stack, with depth starting at 0, and increases it to 3. Once 3 < 3 is false, it skips walk\_stack(depth + 1, max\_depth) and unwinds back to 0. On each step, it prints the values and addresses of the variables on the entry and exit.

As there are no calls to malloc, calloc, realloc or free; heap allocation and deallocation is not used and relies on stack memory. On line 7 we can see a pointer is initialized int *p_local = &local_int; but there are no reassignments.

I used Gemini to generate a step by step memory map and it returned 6 steps on tracking stack frames & local variables, heap allocations, pointer values & aliases, and object lifetimes. The 6 steps are:

1. Enter main and call walk\_stack(0, 3) (lines 32–35, 19–21)
2. Call dump\_frame("enter", 0) and return from it (lines 22, 4–17)
3. Print marker\_0, evaluate 0 < 3, and recurse to depth = 1 (lines 23, 25–26)
4. Recurse through depth = 1, 2, and 3 to the base case (lines 21–26 repeated)
5. Unwind from depth = 3 back to depth = 0 (lines 28–30)
6. Return from walk\_stack(0, 3) and exit main (lines 35–37)

It observes that there is no heap allocation and a pointer is initialized in step 2, is called in each dump\_frame in step 4 then dies in each exit in step 5. Depth, max\_depth and marker begin in step one and are alive until line 30.

Gemini claimed that walk\_stack overwrites one marker variable. However, a separate stack frame with its own marker is allocated during each call.

#### heap\_example
In this program, two structures (Person) are created on the heap and both have their own name string. The memory of Bob is freed, while Alice’s memory leaks. This is caused by Alice’s name not being freed before the struct gets freed. There are no recursive calls and there are 4 pointer assignments, but no reassignments.

Gemini returned a 7 step memory map:
1. Enter main and initialize pointer locals (lines 44–49)
2. Allocate Alice on the heap via person\_new("Alice", 30) (lines 51, 10–34)
3. Allocate Bob on the heap via person\_new("Bob", 41) (lines 52, 10–34)
4. Check pointers and print addresses/values (lines 54–65)
5. Free Bob's name and struct in order (lines 66–67)
6. Partially free Alice and leak alice-\>name (lines 69, 36–42)
7. Return 0 from main and exit process (lines 71–72)

Alice and Bob's lifetimes begin in step 1 and remain alive until the return on line 71. Heap is allocated from step 2 until bob-\>name is freed in step 5. On the final step A\_name is still unfreed and a leak occurs.

Gemini claimed that person\_free\_partial(alice) frees the Person struct and alice-\>name. However, it only calls it on Person struct.

#### aliasing\_example

In this program an array is created on the heap with 5 elements. There are two pointers, a and b which point to the array. Through a, the array is freed. This causes a use-after-free bug, due to b pointing to memory that no longer exists. There are no recursive calls and no pointer reassignments.

Gemini returned a 6 step memory map:
1. Enter main and initialize stack locals (lines 22–28)
2. Allocate and populate the heap array in make\_numbers(5) (lines 30, 4–20)
3. Create alias b = a and print initial values (lines 31–36)
4. Free Heap Block #1 through pointer a (lines 38–40)
5. Commit use-after-free read and write via dangling alias b (lines 42–45)
6. Return 0 from main and exit process (lines 47–48)

There is 1 heap block which gets freed once at line 38. There are 4 pointer assignments and 0 reassignments. Variables a, b and n = 5 are pushed in main. Those variables start their lifetime and are alive until main returns on line 47. In step 4 the 1 heap block is freed and due to b not being set to NULL, becomes a dangling pointer. In step 5, use-after-free, invalid read and invalid write occurs on lines 42, 44 and 45.

Gemini claims that free(a) makes b = NULL. It doesn’t modify b, leaving it dangling.
