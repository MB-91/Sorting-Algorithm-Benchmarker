#ifndef INSERTION_SORT_H
#define INSERTION_SORT_H

#include "SortStrategy.h"

namespace sortbench {

    class InsertionSort : public SortStrategy {
    public:
        void sort(std::vector<int>& data, long long& comparisons, long long& swaps) override {
            size_t n = data.size();
            for (size_t i = 1; i < n; i++) {
                int key = data[i];
                int j = i - 1;

                while (j >= 0) {
                    comparisons++;
                    if (data[j] > key) {
                        data[j + 1] = data[j];
                        swaps++;
                        j--;
                    } else {
                        break;
                    }
                }
                data[j + 1] = key;
                // Insertion itself isn't traditionally a swap, but we count the shift operations
                // and the final placement. We incremented swaps during shift.
            }
        }

        std::string getName() const override {
            return "Insertion Sort";
        }
    };

} // namespace sortbench

#endif // INSERTION_SORT_H
