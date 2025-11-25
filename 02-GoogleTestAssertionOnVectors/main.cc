#include "library_code.h"
#include <iostream>

int main() {
  std::vector<int> nums{1, -2, 3};
  std::cout << "Positive count = " << CountPositives(nums);
}