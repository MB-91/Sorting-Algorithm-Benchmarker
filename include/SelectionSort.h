#ifndef SELECTION_SORT_H
#define SELECTION_SORT_H

#include "SortStrategy.h"

namespace sortbench {

    class SelectionSort : public SortStrategy {
    public:
        void sort(std::vector<int>& data, long long& comparisons, long long& swaps) override {
            size_t n = data.size();
            for (size_t i = 0; i < n - 1; i++) {
                size_t min_idx = i;
                for (size_t j = i + 1; j < n; j++) {
                    comparisons++;
                    if (data[j] < data[min_idx]) {
                        min_idx = j;
                    }
                }
                if (min_idx != i) {
                    std::swap(data[i], data[min_idx]);
                    swaps++;
                }
            }
        }

        std::string getName() const override {
            return "Selection Sort";
        }
    };

} // namespace sortbench

#endif // SELECTION_SORT_H
