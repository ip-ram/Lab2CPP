#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>

std::vector<std::vector<int>> CountVectorsContainingElements(
    std::vector<int> collection, std::vector<std::vector<int>> vectors) {
  std::vector<std::vector<int>> result;
  std::sort(collection.begin(), collection.end());
  for (auto it = vectors.begin(); it != vectors.end(); ++it) {
    std::sort(it->begin(), it->end());
    it->erase(std::unique(it->begin(), it->end()), it->end());
    if (std::includes(it->begin(), it->end(), collection.begin(), collection.end())) {
      result.push_back(*it);
    }
  }
  return result;
}


void Task9_1() {
  std::string input;
  std::cout << "Enter the example vectors numbers: ";
  std::getline(std::cin, input);
  auto collection = split_to_whitespace<int>(input).Unwrap();

  std::cout << "Enter the count of vectors: ";
  std::getline(std::cin, input);
  int number_vectors = split_to_whitespace<int>(input, 1).Unwrap().at(0);
  std::vector<std::vector<int>> vectors(number_vectors);

  for (auto it = vectors.begin(); it != vectors.end(); ++it) {
    std::cout << "Enter numbers of vector " << (it - vectors.begin() + 1) << ": ";
    std::getline(std::cin, input);
    *it = split_to_whitespace<int>(input).Unwrap();
  }
  auto result = CountVectorsContainingElements(collection, vectors);
  std::cout << "Count of include in example array: " << result.size() << std::endl;
}
