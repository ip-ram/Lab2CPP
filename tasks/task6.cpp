#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <algorithm>
#include <iostream>
#include <vector>

void FillFirstALastB(std::vector<int>& first_vec, std::vector<int>& second_vec,
                     int a, int b) {
  const auto first_count = std::min<std::size_t>(5, first_vec.size());
  const auto last_count = std::min<std::size_t>(5, first_vec.size());
  std::fill(first_vec.begin(), first_vec.begin() + first_count, a);
  std::fill(first_vec.rbegin(), first_vec.rbegin() + last_count, b);

  std::fill_n(second_vec.begin(), std::min<std::size_t>(5, second_vec.size()), a);
  std::fill_n(second_vec.rbegin(), std::min<std::size_t>(5, second_vec.size()), b);
}


void Task6_1() {
  std::string first_input;
  std::string second_input;
  std::string number_input;
  std::cout << "Enter first vector numbers: ";
  std::getline(std::cin, first_input);
  std::cout << "Enter second vector numbers: ";
  std::getline(std::cin, second_input);
  std::cout << "Enter first 5 numbers in vector: ";
  std::getline(std::cin, number_input);
  int a = split_to_whitespace<int>(number_input, 1).Unwrap().at(0);
  std::cout << "Enter last 5 numbers in vector: ";
  std::getline(std::cin, number_input);
  int b = split_to_whitespace<int>(number_input, 1).Unwrap().at(0);

  auto first_vec = split_to_whitespace<int>(first_input).Unwrap();
  auto second_vec = split_to_whitespace<int>(second_input).Unwrap();
  FillFirstALastB(first_vec, second_vec, a, b);

  std::cout << "The new first vector is: ";
  for (auto it = first_vec.begin(); it != first_vec.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl << "The new second vector is: ";
  for (auto it = second_vec.begin(); it != second_vec.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl;
}
