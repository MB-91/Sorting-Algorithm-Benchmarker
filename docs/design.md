# System Design: Sorting Algorithm Benchmarker

## Overview

The purpose of this project is to provide a robust, easily extensible benchmarking suite for comparing sorting algorithms empirically. 

## Strategy Pattern Design

The Strategy Design Pattern is perfectly suited for sorting algorithms. It allows the `Benchmarker` (Context) to alter its behavior (sorting algorithm) at runtime without changing its internal code.

### Class Diagrams (ASCII)

```text
+-----------------------+
|  Benchmarker          |
+-----------------------+
| - strategy: unique_ptr|<>------------+
+-----------------------+              |
| + setStrategy(s)      |              |
| + runBenchmark(data)  |              V
+-----------------------+      +-------------------+
                               | <<Interface>>     |
                               |   SortStrategy    |
                               +-------------------+
                               | + sort(...)       |
                               | + getName()       |
                               +-------------------+
                                         ^
                                         | (Realizes)
         +-------------------------------+--------------------------+
         |                               |                          |
+-------------------+          +-------------------+      +-------------------+
|   BubbleSort      |          |   MergeSort       |      |   QuickSort       |
+-------------------+          +-------------------+      +-------------------+
| + sort(...)       |          | + sort(...)       |      | + sort(...)       |
| + getName()       |          | + getName()       |      | + getName()       |
+-------------------+          +-------------------+      +-------------------+
  (and SelectionSort, InsertionSort, HeapSort)
```

## Data Flow

1. **`main.cpp`** requests a dataset from `DatasetGenerator::generate()`.
2. `DatasetGenerator` returns a dynamically allocated `std::vector<int>` populated according to the `DatasetType`.
3. **`main.cpp`** assigns a specific `SortStrategy` to the `Benchmarker`.
4. **`main.cpp`** invokes `Benchmarker::runBenchmark()` with the dataset copy.
5. The `Benchmarker` records the start time, delegates execution to `strategy->sort()`, and stops the timer.
6. Execution metrics are formatted and dumped to `stdout`.

## Complexity Analysis

Theoretical complexity mapping to validate empirical results:

| Algorithm | Best Time | Avg Time | Worst Time | Space | Stable |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Bubble** | O(N) | O(N^2) | O(N^2) | O(1) | Yes |
| **Selection** | O(N^2) | O(N^2) | O(N^2) | O(1) | No |
| **Insertion** | O(N) | O(N^2) | O(N^2) | O(1) | Yes |
| **Merge** | O(N log N) | O(N log N) | O(N log N) | O(N) | Yes |
| **Quick** | O(N log N) | O(N log N) | O(N^2) | O(log N)| No |
| **Heap** | O(N log N) | O(N log N) | O(N log N) | O(1) | No |

## Key Decisions

1. **Pass-by-Value vs Pass-by-Reference**: In `Benchmarker::runBenchmark`, the dataset is passed by value `std::vector<int> data`. This intentionally creates a copy of the dataset so that the original dataset remains unsorted and can be reused by subsequent sorting strategies.
2. **Measurement via Callbacks vs Intrusion**: Counting comparisons and swaps requires modifying the standard algorithm implementation. Intrusion (passing reference counters `long long& comparisons`) was chosen over callbacks for performance reasons.
3. **Pointers**: Utilized `std::unique_ptr` in the Benchmarker to demonstrate modern C++ memory management, avoiding manual `delete` calls.
