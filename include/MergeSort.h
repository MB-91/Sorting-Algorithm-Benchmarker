#ifndef MERGE_SORT_H
#define MERGE_SORT_H

#include "SortStrategy.h"

namespace sortbench {

    class MergeSort : public SortStrategy {
    private:
        void merge(std::vector<int>& data, int left, int mid, int right, long long& comparisons, long long& swaps) {
            int n1 = mid - left + 1;
            int n2 = right - mid;

            std::vector<int> L(n1), R(n2);

            for (int i = 0; i < n1; i++) L[i] = data[left + i];
            for (int j = 0; j < n2; j++) R[j] = data[mid + 1 + j];

            int i = 0, j = 0, k = left;

            while (i < n1 && j < n2) {
                comparisons++;
                if (L[i] <= R[j]) {
                    data[k] = L[i];
                    i++;
                } else {
                    data[k] = R[j];
                    j++;
                }
                k++;
                swaps++; // Treating write to main array as a "swap/assignment" for consistency
            }

            while (i < n1) {
                data[k] = L[i];
                i++;
                k++;
                swaps++;
            }

            while (j < n2) {
                data[k] = R[j];
                j++;
                k++;
                swaps++;
            }
        }

        void mergeSort(std::vector<int>& data, int left, int right, long long& comparisons, long long& swaps) {
            if (left < right) {
                int mid = left + (right - left) / 2;
                mergeSort(data, left, mid, comparisons, swaps);
                mergeSort(data, mid + 1, right, comparisons, swaps);
                merge(data, left, mid, right, comparisons, swaps);
            }
        }

    public:
        void sort(std::vector<int>& data, long long& comparisons, long long& swaps) override {
            if (!data.empty()) {
                mergeSort(data, 0, data.size() - 1, comparisons, swaps);
            }
        }

        std::string getName() const override {
            return "Merge Sort";
        }
    };

} // namespace sortbench

#endif // MERGE_SORT_H
