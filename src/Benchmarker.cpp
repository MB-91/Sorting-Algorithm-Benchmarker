#include "Benchmarker.h"
#include <iostream>
#include <iomanip>

namespace sortbench {

    void Benchmarker::setStrategy(std::unique_ptr<SortStrategy> newStrategy) {
        strategy = std::move(newStrategy);
    }

    void Benchmarker::runBenchmark(std::vector<int> data, DatasetType type) {
        if (!strategy) {
            std::cerr << "Error: Sorting strategy not set." << std::endl;
            return;
        }

        long long comparisons = 0;
        long long swaps = 0;
        size_t size = data.size();

        // Start timing
        auto start = std::chrono::high_resolution_clock::now();

        // Execute algorithm
        strategy->sort(data, comparisons, swaps);

        // Stop timing
        auto end = std::chrono::high_resolution_clock::now();
        std::chrono::duration<double, std::milli> duration = end - start;

        // Print Report
        std::cout << std::left << std::setw(15) << strategy->getName()
                  << " | " << std::setw(15) << datasetTypeToString(type)
                  << " | " << std::setw(10) << size
                  << " | " << std::setw(12) << duration.count()
                  << " | " << std::setw(15) << comparisons
                  << " | " << std::setw(15) << swaps << std::endl;
    }

    std::string Benchmarker::datasetTypeToString(DatasetType type) {
        switch (type) {
            case DatasetType::RANDOM: return "Random";
            case DatasetType::SORTED: return "Sorted";
            case DatasetType::REVERSE_SORTED: return "Reverse Sorted";
            default: return "Unknown";
        }
    }

} // namespace sortbench
