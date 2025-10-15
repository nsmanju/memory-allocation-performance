# Memory Allocation Performance Comparison

A performance benchmark comparing direct OS heap allocations vs. preallocated memory chunks in C++.

## Overview

This project demonstrates the significant performance difference between:
1. **Direct OS Allocation**: Using `new` for each memory allocation
2. **Preallocated Chunk**: Pre-allocating a large memory block and serving allocations from it (bump allocator)

## Results

| Allocation Method | Time (seconds) | Performance |
|-------------------|----------------|-------------|
| Direct OS Allocation | 0.0225 | Baseline |
| Preallocated Chunk | 0.00137 | **16.4× faster** |

**Performance Improvement**: 1,536% (1.2 orders of magnitude faster)

## Files

- `direct_heap_allocations.cpp` - Benchmarks direct OS memory allocation using `new`
- `Preallocated_heap.cpp` - Benchmarks preallocated chunk allocation (bump allocator)

## How to Run

### Compile and run the direct allocation benchmark:
```bash
g++ -o direct_heap_allocations direct_heap_allocations.cpp
./direct_heap_allocations
```

### Compile and run the preallocated chunk benchmark:
```bash
g++ -o preallocated_heap Preallocated_heap.cpp
./preallocated_heap
```

## Key Insights

- **System calls are expensive**: Each `new` operation involves OS overhead
- **Bulk allocation + pointer arithmetic**: Lightning fast alternative
- **Custom allocators**: Can provide massive performance gains in performance-critical applications

## Use Cases

This optimization technique is commonly used in:
- Game engines
- Real-time systems
- High-frequency trading applications
- Database systems
- Any performance-critical application with frequent small allocations

## Technical Details

- **Test Parameters**: 100,000 allocations of 128 bytes each
- **Total Memory**: ~12.8 MB allocated
- **Compiler**: g++ with default optimization settings
- **Platform**: Linux

## Author
Nadkalpur Manjunath
Created as a performance analysis demonstration.
