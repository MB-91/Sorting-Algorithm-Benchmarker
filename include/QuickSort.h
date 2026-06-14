#ifndef QUICK_SORT_H
#define QUICK_SORT_H

#include "SortStrategy.h"

namespace sortbench {

    class QuickSort : public SortStrategy {
    private:
        int partition(std::vector<int>& data, int low, int high, long long& comparisons, long long& swaps) {
            int pivot = data[high];
            int i = (low - 1);

            for (int j = low; j <= high - 1; j++) {
                comparisons++;
                if (data[j] < pivot) {
                    i++;
                    std::swap(data[i], data[j]);
                    swaps++;
                }
            }
            std::swap(data[i + 1], data[high]);
            swaps++;
            return (i + 1);
        }

        void quickSort(std::vector<int>& data, int low, int high, long long& comparisons, long long& swaps) {
            if (low < high) {
                int pi = partition(data, low, high, comparisons, swaps);
                quickSort(data, low, pi - 1, comparisons, swaps);
                quickSort(data, pi + 1, high, comparisons, swaps);
            }
        }

    public:
        void sort(std::vector<int>& data, long long& comparisons, long long& swaps) override {
            if (!data.empty()) {
                quickSort(data, 0, data.size() - 1, comparisons, swaps);
            }
        }

        std::string getName() const override {
            return "Quick Sort";
        }
    };

} // namespace sortbench

#endif // QUICK_SORT_H
