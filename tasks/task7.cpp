#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <algorithm>
#include <deque>
#include <iostream>
#include <string>
#include <vector>

static
bool cmp(const std::string& a, const std::string& b) {
  if (a.size() != b.size()) {
    return a.size() > b.size();
  }
  return a <= b;
}


void SortDeque(std::deque<std::string>& deq) {
  std::sort(deq.begin(), deq.end(), cmp);
}


void Task7_11() {
  std::string input;
  std::cout << "Enter strings in deque: ";
  std::getline(std::cin, input);
  auto words = split_to_whitespace<std::string>(input).Unwrap();
  std::deque<std::string> deq(words.begin(), words.end());

  SortDeque(deq);
  std::cout << "The sorted deque is: ";
  for (auto it = deq.begin(); it != deq.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl;
}
