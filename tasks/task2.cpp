#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <iostream>
#include <list>
#include <vector>

void AddThirdPart(std::list<int>& nums) {
  auto third_part_end = nums.rbegin();
  std::advance(third_part_end, nums.size() - nums.size() / 3);
  nums.insert(nums.end(), third_part_end, nums.rend());
}


void Task2_3() {
  std::string input;
  std::cout << "Enter the numbers in list: ";
  std::getline(std::cin, input);
  auto values = split_to_whitespace<int>(input).Unwrap();
  std::list<int> lst(values.begin(), values.end());

  if (lst.size() % 3 == 0) {
    AddThirdPart(lst);
    std::cout << "The new list is: ";
    for (auto it = lst.begin(); it != lst.end(); ++it) {
      std::cout << *it << " ";
    }
  } else {
    std::cout << "The number of numbers is not divisible by 3.";
  }
  std::cout << std::endl;
}
