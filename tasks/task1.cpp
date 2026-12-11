#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <iostream>
#include <vector>

void ReverseTwoSide(std::vector<int> nums) {
  const auto middle = nums.begin() + nums.size() / 2;
  for (auto it = middle; it != nums.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << "| ";
  for (auto it = nums.begin(); it != middle; ++it) {
    std::cout << *it << " ";
  }
}

void Task1_3() {
  std::string input;
  std::cout << "Enter the numbers in array: ";
  std::getline(std::cin, input);
  auto result = split_to_whitespace<int>(input).Unwrap();

  if (result.size() % 2 == 0) {
    std::cout << "Second | first side of vector: ";
    ReverseTwoSide(result);
  } else {
    std::cout << "There must be an even number of numbers.";
  }
  std::cout << std::endl;
}
