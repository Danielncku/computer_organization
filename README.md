# Computer Organization Labs

Two computer organization projects explore how C programs translate into RISC-V instructions and how memory access patterns affect cache performance.

## PA1 · RISC-V Inline Assembly

The [inline assembly snippets](riscv-inline-assembly/) implement three algorithms inside C programs.

- **Insertion sort** loads and compares floating-point elements, shifts larger values to the right, and stores the key in its sorted position.
- **Binary search** computes the midpoint and uses floating-point comparisons and branches to narrow the search interval.
- **Linked-list cycle detection** implements Floyd's algorithm. A slow pointer advances one node at a time, while a fast pointer advances two. If they meet, the list contains a cycle.

**Skills practiced.** Translating C loops and conditionals into branches, converting array indices into byte offsets, and following pointers through structure fields. The snippets also demonstrate how GCC inline assembly uses operand constraints and clobber declarations to communicate register and memory effects to the compiler.

The PA1 reference snippets are by JKaiWang and are included with permission.

## PA3 · Cache Simulation and Matrix Optimization

The [cache and matrix project](cache-simulation-and-matrix-optimization/) includes a modified Spike cache simulator and baseline and optimized versions of matrix transpose and multiplication.

- **FIFO cache replacement.** When a cache set is full, the simulator evicts the block that entered the set first.
- **Blocked matrix operations.** The optimized routines process matrices in tiles of up to 8 elements per dimension so data can be reused while it is still in cache. The multiplication routine also orders its inner loop to visit adjacent elements of the second input matrix and the output matrix.
- **Testing.** C test drivers, Python scripts, and a Makefile support comparing the baseline and optimized implementations.

**Skills practiced.** Understanding cache sets and eviction policies, using loop tiling and loop ordering to improve locality, and evaluating how different access patterns affect performance even when the underlying computation stays the same.

