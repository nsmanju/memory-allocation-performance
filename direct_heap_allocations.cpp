/* Test Case 1: Direct Heap Allocations
This test measures the time taken when allocating many small 
blocks directly from the OS using new.
 */

#include <iostream>
#include <chrono>

int main() {
    const int num_allocs = 100000;
    const int block_size = 128;
    void* ptrs[num_allocs];

    auto start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < num_allocs; ++i) {
        ptrs[i] = new char[block_size]; // Allocate from OS
    }
    auto end = std::chrono::high_resolution_clock::now();

    std::chrono::duration<double> diff = end - start;
    std::cout << "Direct OS allocation time: " << diff.count() << " s\n";

    // Cleanup
    for (int i = 0; i < num_allocs; ++i) {
        delete[] static_cast<char*>(ptrs[i]);
    }
    return 0;
}
