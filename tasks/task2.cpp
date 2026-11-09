#include "methods.hpp"

#include <iterator>
#include <sstream>
#include <iostream>
#include <string>
#include <list>

void AddThirdPart(std::list<int>& nums) {
    std::list<int>::reverse_iterator third_part_end = nums.rbegin();
    advance(third_part_end, nums.size() - (nums.size() / 3));
    nums.insert(nums.end(), third_part_end,nums.rend());
}

void Task2_3() {
    std::list<int> lst;
    std::string s;

    std::cout << "Enter the numbers in list: ";
    std::getline(std::cin, s);
    std::stringstream ss(s);
    int n;
    while (ss >> n) {
        lst.push_back(n);
    }
    if (lst.size() % 3 == 0) {
        AddThirdPart(lst);
            std::cout << "The new list is: ";
            for (std::list<int>::iterator result = lst.begin(); result != lst.end(); result++) {
                std::cout << *result << " ";
            }
    } else {
        std::cout << "The number of numbers is not divisible by 3.";
    }

    std::cout << std::endl;
}
