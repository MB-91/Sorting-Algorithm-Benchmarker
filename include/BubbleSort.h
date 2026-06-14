#ifndef BUBBLE_SORT_H
#define BUBBLE_SORT_H

#include "SortStrategy.h"

namespace sortbench {

    class BubbleSort : public SortStrategy {
    public:
        void sort(std::vector<int>& data, long long& comparisons, long long& swaps) override {
            size_t n = data.size();
            bool swapped;
            for (size_t i = 0; i < n - 1; i++) {
                swapped = false;
                for (size_t j = 0; j < n - i - 1; j++) {
                    comparisons++;
                    if (data[j] > data[j + 1]) {
                        std::swap(data[j], data[j + 1]);
                        swaps++;
                        swapped = true;
                    }
                }
                if (!swapped)
                    break;
            }
        }

        std::string getName() const override {
            return "Bubble Sort";
        }
    };

} // namespace sortbench

#endif // BUBBLE_SORT_H
