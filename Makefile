CXX = g++
CXXFLAGS = -std=c++11 -Wall -O2

TARGETS = direct_heap_allocations preallocated_heap

all: $(TARGETS)

direct_heap_allocations: direct_heap_allocations.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

preallocated_heap: Preallocated_heap.cpp
	$(CXX) $(CXXFLAGS) -o $@ $<

clean:
	rm -f $(TARGETS)

run-direct: direct_heap_allocations
	./direct_heap_allocations

run-preallocated: preallocated_heap
	./preallocated_heap

run-all: all
	@echo "Running Direct OS Allocation benchmark:"
	./direct_heap_allocations
	@echo ""
	@echo "Running Preallocated Chunk benchmark:"
	./preallocated_heap

.PHONY: all clean run-direct run-preallocated run-all