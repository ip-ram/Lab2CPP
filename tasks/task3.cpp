#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <iostream>
#include <list>
#include <vector>

void ShakeList(std::list<int>& nums) {
  std::list<int> new_list;
  auto stop_pointer = nums.begin();
  std::advance(stop_pointer, nums.size() / 2);
  auto reverse_it = nums.rbegin();
  for (auto it = nums.begin(); it != stop_pointer; ++it, ++reverse_it) {
    new_list.push_back(*reverse_it);
    new_list.push_back(*it);
  }
  nums = new_list;
}


void Task3_10() {
  std::string input;
  std::cout << "Enter numbers in list: ";
  std::getline(std::cin, input);
  auto values = split_to_whitespace<int>(input).Unwrap();
  std::list<int> lst(values.begin(), values.end());

  if (lst.size() % 2 == 0) {
    ShakeList(lst);
    std::cout << "The new shaked list is: ";
    for (auto it = lst.begin(); it != lst.end(); ++it) {
      std::cout << *it << " ";
    }
  } else {
    std::cout << "There must be an even number of numbers.";
  }
  std::cout << std::endl;
}
