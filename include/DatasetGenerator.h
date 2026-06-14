#ifndef DATASET_GENERATOR_H
#define DATASET_GENERATOR_H

#include <vector>

namespace sortbench {

    /**
     * @brief Enum representing the type of dataset to generate.
     */
    enum class DatasetType {
        RANDOM,
        SORTED,
        REVERSE_SORTED
    };

    /**
     * @brief Class responsible for generating datasets for benchmarking.
     */
    class DatasetGenerator {
    public:
        /**
         * @brief Generates a dataset of a specific size and type.
         * 
         * @param size Number of elements to generate.
         * @param type The type of dataset (Random, Sorted, Reverse Sorted).
         * @return std::vector<int> The generated dataset.
         */
        static std::vector<int> generate(size_t size, DatasetType type);
    };

} // namespace sortbench

#endif // DATASET_GENERATOR_H
