#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <deque>
#include <iostream>
#include <iterator>
#include <list>
#include <string>
#include <vector>
#include <numeric>

static
std::string cmp(const std::string& a, const std::string& b) {
  std::string new_string;
  if (!b.empty() && !a.empty()) {
    new_string.push_back(b.front());
    new_string.push_back(a.back());
  }
  return new_string;
}


std::deque<std::string> SplitFirstleftSecondRught(std::list<std::string> lst) {
  if (lst.empty()) {
    return {};
  }
  std::deque<std::string> deq(lst.size());
  std::adjacent_difference(lst.begin(), lst.end(), deq.begin(), cmp);
  deq.pop_front();
  return deq;
}


void Task8_2() {
  std::string input;
  std::cout << "Enter words in list: ";
  std::getline(std::cin, input);
  auto words = split_to_whitespace<std::string>(input).Unwrap();
  std::list<std::string> lst(words.begin(), words.end());
  auto deq = SplitFirstleftSecondRught(lst);

  std::cout << "The new deque is: ";
  for (auto it = deq.begin(); it != deq.end(); ++it) {
    std::cout << *it << " ";
  }
  std::cout << std::endl;
}
