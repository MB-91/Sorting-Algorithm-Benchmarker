#include "Benchmarker.h"
#include "BubbleSort.h"
#include "SelectionSort.h"
#include "InsertionSort.h"
#include "MergeSort.h"
#include "QuickSort.h"
#include "HeapSort.h"
#include <iostream>
#include <iomanip>
#include <vector>

using namespace sortbench;
using namespace std;

void printHeader() {
    cout << string(90, '-') << endl;
    cout << left << setw(15) << "Algorithm"
         << " | " << setw(15) << "Dataset"
         << " | " << setw(10) << "Size"
         << " | " << setw(12) << "Time(ms)"
         << " | " << setw(15) << "Comparisons"
         << " | " << setw(15) << "Swaps" << endl;
    cout << string(90, '-') << endl;
}

void runTestsForSize(size_t size) {
    Benchmarker benchmarker;
    vector<DatasetType> types = {DatasetType::RANDOM, DatasetType::SORTED, DatasetType::REVERSE_SORTED};

    for (DatasetType type : types) {
        vector<int> dataset = DatasetGenerator::generate(size, type);

        // Run algorithms
        // Note: For large sizes (>10000), O(N^2) algorithms might take too long.
        // We will include them for completeness but with a warning if size is huge.
        
        benchmarker.setStrategy(make_unique<BubbleSort>());
        benchmarker.runBenchmark(dataset, type);

        benchmarker.setStrategy(make_unique<SelectionSort>());
        benchmarker.runBenchmark(dataset, type);

        benchmarker.setStrategy(make_unique<InsertionSort>());
        benchmarker.runBenchmark(dataset, type);

        benchmarker.setStrategy(make_unique<MergeSort>());
        benchmarker.runBenchmark(dataset, type);

        benchmarker.setStrategy(make_unique<QuickSort>());
        benchmarker.runBenchmark(dataset, type);

        benchmarker.setStrategy(make_unique<HeapSort>());
        benchmarker.runBenchmark(dataset, type);
        
        cout << string(90, '-') << endl;
    }
}

int main() {
    cout << "=== Sorting Algorithm Benchmarker ===" << endl;
    printHeader();

    // Small dataset
    runTestsForSize(100);

    // Medium dataset
    runTestsForSize(1000);

    // Large dataset (Commented out to prevent excessive wait times during testing, uncomment for full benchmark)
    // runTestsForSize(10000);

    return 0;
}
