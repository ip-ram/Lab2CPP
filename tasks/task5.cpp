#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <algorithm>
#include <iostream>
#include <vector>

void DeleteSecondZero(std::vector<int>& values) {
  auto first_zero = std::find(values.begin(), values.end(), 0);
  if (first_zero == values.end()) {
    return;
  }
  auto second_zero = std::find(std::next(first_zero), values.end(), 0);
  if (second_zero != values.end()) {
    values.erase(second_zero);
  }
}


void Task5_1() {
  std::string input;
  std::cout << "Enter the characters separated by spaces: ";
  std::getline(std::cin, input);
  auto values = split_to_whitespace<int>(input).Unwrap();

  DeleteSecondZero(values);
  std::cout << "Symbols after removing the zero: ";
  for (auto it = values.begin(); it != values.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl;
}
