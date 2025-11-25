#include "library_code.h"

std::vector<int> GenerateNumbers(int size, int mod) {
    std::vector<int> v;
    v.reserve(size);

    for (int i = 0; i < size; ++i) {
        v.push_back(i % mod);
    }
    return v;
}
