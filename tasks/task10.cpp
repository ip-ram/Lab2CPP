#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <algorithm>
#include <iostream>
#include <map>
#include <vector>

std::map<int, int> RepeatedElementInVector(std::vector<int> values) {
  std::map<int, int> new_map;
  std::sort(values.begin(), values.end());
  for (auto it = values.begin(); it != values.end(); ++it) {
    if (new_map.find(*it) == new_map.end()) {
      new_map[*it] = std::count(values.begin(), values.end(), *it);
    }
  }
  return new_map;
}


void Task10_1() {
  std::string input;
  std::cout << "Enter vector numbers: ";
  std::getline(std::cin, input);
  auto values = split_to_whitespace<int>(input).Unwrap();
  auto new_map = RepeatedElementInVector(values);
  std::cout << "[Number]: number of repetition: " << std::endl;
  for (auto it = new_map.begin(); it != new_map.end(); ++it) {
    std::cout << "[" << it->first << "]: " << it->second << std::endl;
  }
}
