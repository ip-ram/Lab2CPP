#include "methods.hpp"

#include <iterator>
#include <sstream>
#include <iostream>
#include <string>
#include <list>

void ShakeList(std::list<int>& nums) {
    std::list<int> new_list;
    std::list<int>::reverse_iterator r;
    std::list<int>::iterator i;
    std::list<int>::iterator stop_pointer = nums.begin();
    advance(stop_pointer, nums.size()/2);
    for (i = nums.begin(), r = nums.rbegin(); i != stop_pointer; i++, r++) {
        new_list.push_back(*r);
        new_list.push_back(*i);
    }
    nums = new_list;
}

void Task3_10() {
    std::list<int> lst;
    std::string s;

    std::cout << "Enter numbers in list: ";
    std::getline(std::cin, s);
    std::stringstream ss(s);

    int n;
    while(ss >> n) {
        lst.push_back(n);
    }
    if (lst.size() % 2 == 0) {
        ShakeList(lst);

            std::cout << "The new shaked list is: ";
            for (std::list<int>::iterator i = lst.begin(); i != lst.end(); i++) {
                std::cout << *i << " ";
            }
    } else {
        std::cout << "There must be an even number of numbers.";
    }

    std::cout << std::endl;
}
