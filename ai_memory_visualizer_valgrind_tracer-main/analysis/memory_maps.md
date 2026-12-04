# ANALYSIS

### Memory Maps

#### stack\_example
Using recursion this program calls walk\_stack, with depth starting at 0, and increases it to 3. Once 3 < 3 is false, it skips walk\_stack(depth + 1, max\_depth) and unwinds back to 0. On each step, it prints the values and addresses of the variables on the entry and exit.

As there are no calls to malloc, calloc, realloc or free; heap allocation and deallocation is not used and relies on stack memory. On line 7 we can see a pointer is initialized int *p_local = &local_int; but there are no reassignments.

I used Gemini to generate a step by step memory map and it returned 6 steps on tracking stack frames & local variables, heap allocations, pointer values & aliases, and object lifetimes. The 6 steps are:

1. Enter main and call walk\_stack(0, 3) (lines 32–35, 19–21)

#### heap\_example

#### aliasing\_example

#### crash\_example

#### Recursive calls

-stack_\example.c: line 26
