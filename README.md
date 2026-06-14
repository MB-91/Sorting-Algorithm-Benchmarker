# Sorting Algorithm Benchmarker

A comprehensive C++ benchmarking suite that measures and compares the performance of six fundamental sorting algorithms. Designed using the Strategy Pattern to encapsulate algorithmic logic and enable dynamic substitution.

## Features

- **Algorithms Implemented**: Bubble Sort, Selection Sort, Insertion Sort, Merge Sort, Quick Sort, and Heap Sort.
- **Dataset Generation**: Creates arrays of variable sizes with `Random`, `Sorted`, and `Reverse Sorted` distributions.
- **Performance Metrics**:
  - Execution Time (in milliseconds using `std::chrono`)
  - Total Comparisons Count
  - Total Swaps Count
- **Object-Oriented Design**: Leverages the Strategy Pattern for clean, modular, and maintainable architecture.
- **Automated Reporting**: Generates neatly formatted tabular console reports.

## Architecture

The project strictly follows the **Strategy Design Pattern**:
- `SortStrategy` defines the interface (`sort` method).
- Concrete strategies (`BubbleSort`, `QuickSort`, etc.) implement the algorithm.
- `Benchmarker` acts as the context, executing the strategy and measuring the metrics.
- `DatasetGenerator` acts as a utility class providing varied input vectors.

## Folder Structure

```
Sorting-Algorithm-Benchmarker/
├── include/
│   ├── SortStrategy.h
│   ├── BubbleSort.h
│   ├── SelectionSort.h
│   ├── InsertionSort.h
│   ├── MergeSort.h
│   ├── QuickSort.h
│   ├── HeapSort.h
│   ├── DatasetGenerator.h
│   └── Benchmarker.h
├── src/
│   ├── DatasetGenerator.cpp
│   └── Benchmarker.cpp
├── benchmark/
│   └── main.cpp
├── docs/
│   └── design.md
├── CMakeLists.txt
└── README.md
```

## Installation

Ensure you have CMake and a C++17 compliant compiler installed.

```bash
git clone <repository_url>
cd Sorting-Algorithm-Benchmarker
```

## Build Guide

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

## Usage Guide

Execute the compiled binary to generate the benchmarking report:

```bash
./run_benchmark
```

## Example Output

```text
=== Sorting Algorithm Benchmarker ===
------------------------------------------------------------------------------------------
Algorithm       | Dataset         | Size       | Time(ms)     | Comparisons     | Swaps          
------------------------------------------------------------------------------------------
Bubble Sort     | Random          | 100        | 0.045        | 4950            | 2435           
Selection Sort  | Random          | 100        | 0.021        | 4950            | 98             
Insertion Sort  | Random          | 100        | 0.015        | 2534            | 2435           
Merge Sort      | Random          | 100        | 0.035        | 542             | 672            
Quick Sort      | Random          | 100        | 0.018        | 634             | 300            
Heap Sort       | Random          | 100        | 0.022        | 840             | 434            
------------------------------------------------------------------------------------------
```

## Future Improvements

- Add multithreaded sorting implementations (e.g., Parallel Merge Sort).
- Export benchmarking results to CSV/JSON for graphing in Python.
- Introduce advanced hybrid algorithms like TimSort or IntroSort.

## Learning Outcomes

- In-depth understanding of algorithmic time and space complexities.
- Practical application of the Strategy Design Pattern.
- Empirical performance measurement using `std::chrono`.
- Memory and state management through polymorphic references (`std::unique_ptr`).

## License

MIT License.
