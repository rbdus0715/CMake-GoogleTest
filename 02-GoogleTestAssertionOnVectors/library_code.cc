#include "library_code.h"

int CountPositives(const std::vector<int> &numbers) {
  int count = 0;
  for (int n : numbers)
    if (n > 0)
      count++;
  return count;
}
