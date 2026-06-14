#include "DatasetGenerator.h"
#include <algorithm>
#include <random>
#include <numeric>

namespace sortbench {

    std::vector<int> DatasetGenerator::generate(size_t size, DatasetType type) {
        std::vector<int> data(size);
        std::iota(data.begin(), data.end(), 1); // Fills with 1, 2, ..., size

        switch (type) {
            case DatasetType::SORTED:
                // Already sorted
                break;
            case DatasetType::REVERSE_SORTED:
                std::reverse(data.begin(), data.end());
                break;
            case DatasetType::RANDOM: {
                std::random_device rd;
                std::mt19937 g(rd());
                std::shuffle(data.begin(), data.end(), g);
                break;
            }
        }

        return data;
    }

} // namespace sortbench
