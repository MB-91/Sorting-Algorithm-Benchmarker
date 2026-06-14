#ifndef HEAP_SORT_H
#define HEAP_SORT_H

#include "SortStrategy.h"

namespace sortbench {

    class HeapSort : public SortStrategy {
    private:
        void heapify(std::vector<int>& data, int n, int i, long long& comparisons, long long& swaps) {
            int largest = i;
            int l = 2 * i + 1;
            int r = 2 * i + 2;

            if (l < n) {
                comparisons++;
                if (data[l] > data[largest]) {
                    largest = l;
                }
            }

            if (r < n) {
                comparisons++;
                if (data[r] > data[largest]) {
                    largest = r;
                }
            }

            if (largest != i) {
                std::swap(data[i], data[largest]);
                swaps++;
                heapify(data, n, largest, comparisons, swaps);
            }
        }

    public:
        void sort(std::vector<int>& data, long long& comparisons, long long& swaps) override {
            int n = data.size();

            for (int i = n / 2 - 1; i >= 0; i--) {
                heapify(data, n, i, comparisons, swaps);
            }

            for (int i = n - 1; i > 0; i--) {
                std::swap(data[0], data[i]);
                swaps++;
                heapify(data, i, 0, comparisons, swaps);
            }
        }

        std::string getName() const override {
            return "Heap Sort";
        }
    };

} // namespace sortbench

#endif // HEAP_SORT_H
