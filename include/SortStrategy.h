#ifndef SORT_STRATEGY_H
#define SORT_STRATEGY_H

#include <vector>
#include <string>

namespace sortbench {

    /**
     * @brief Interface for Sorting Strategies.
     * 
     * Applies the Strategy design pattern to encapsulate sorting algorithms.
     */
    class SortStrategy {
    public:
        virtual ~SortStrategy() = default;

        /**
         * @brief Sorts the provided dataset in place.
         * 
         * @param data The vector to be sorted.
         * @param comparisons Output parameter to count comparisons.
         * @param swaps Output parameter to count swaps.
         */
        virtual void sort(std::vector<int>& data, long long& comparisons, long long& swaps) = 0;

        /**
         * @brief Returns the name of the sorting algorithm.
         * 
         * @return std::string Name of the algorithm.
         */
        virtual std::string getName() const = 0;
    };

} // namespace sortbench

#endif // SORT_STRATEGY_H
