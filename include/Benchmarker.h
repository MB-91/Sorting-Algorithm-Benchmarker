#ifndef BENCHMARKER_H
#define BENCHMARKER_H

#include "SortStrategy.h"
#include "DatasetGenerator.h"
#include <memory>
#include <vector>
#include <chrono>

namespace sortbench {

    /**
     * @brief Class responsible for executing sorting strategies and measuring performance.
     */
    class Benchmarker {
    private:
        std::unique_ptr<SortStrategy> strategy;

    public:
        /**
         * @brief Set the Sorting Strategy to be benchmarked.
         * 
         * @param newStrategy A unique pointer to the sorting strategy.
         */
        void setStrategy(std::unique_ptr<SortStrategy> newStrategy);

        /**
         * @brief Executes the benchmark on a given dataset.
         * 
         * @param data The dataset to sort.
         * @param type The type of the dataset (for reporting purposes).
         */
        void runBenchmark(std::vector<int> data, DatasetType type);
        
        /**
         * @brief Helper to convert dataset type enum to string.
         */
        static std::string datasetTypeToString(DatasetType type);
    };

} // namespace sortbench

#endif // BENCHMARKER_H
