/* Test Case 2: Preallocated Heap Chunk (Custom Allocator)
This test measures the time taken when first pre-allocating a large 
chunk of memory and then serving small allocations from that chunk, 
simulating a simple "bump" allocator.
 */
#include <iostream>
#include <chrono>

int main() {
    const int num_allocs = 100000;
    const int block_size = 128;
    char* big_chunk = new char[num_allocs * block_size];
    void* ptrs[num_allocs];

    auto start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < num_allocs; ++i) {
        ptrs[i] = big_chunk + i * block_size; // Fast allocation from chunk
    }
    auto end = std::chrono::high_resolution_clock::now();

    std::chrono::duration<double> diff = end - start;
    std::cout << "Preallocated chunk allocation time: " << diff.count() << " s\n";

    delete[] big_chunk;
    return 0;
}
