# Valgrind analysis & memory tracer

#### heap\_example

Valgrind detects a memory error in the program. There is a total heap usage of 201 allocations and 17 frees with 15,326 bytes allocated. There is 1 deliberate leak and the leak summary reports that there are 6 bytes definitely lost in 1 block and 14,150 bytes suppressed in 183 blocks. Valgrind reports no invalid reads or writes and no uninitialised memory.

This leak occurs from the error of not freeing Alice correctly. It works for Bob, because his name and  Person struct are freed. For Alice, only her Person struct is freed. The ownership is lost and this is where the 6 bytes are leaked.

After reviewing the Valgrind report through Gemini, it aligns with my observations and what the report states. It also lines up with the memory map it provided for task 0.

#### aliasing\_example

For this program the Valgrind report detected 3 errors. It returns an invalid read of size 4, followed by an invalid write size of 4, then another invalid read size of 4. The heap summary shows that there was a total heap usage of 198 allocations, 15 frees and 15,323 bytes allocated. There were no leaks detected and no uninitialised memory.

The first invalid read occurs because on line 42, it tries to read b[2]. This causes a use-after-free. This happens because b = a and a was freed on line 38. The invalid write is caused on line 44 where b[3] tries to  write 1234 into b which is dangling, resulting in another use-after-free. On line 45 printf looks at b[3] which causes the final invalid read.
