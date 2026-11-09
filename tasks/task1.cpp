#include "methods.hpp"

#include <string>
#include <iostream>
#include <sstream>

void ReverseTwoSide(std::vector<int> nums) {
    int size = nums.size();

    for (std::vector<int>::iterator second_side = nums.begin() += nums.size() / 2;
        second_side < nums.end(); second_side++) {
        std::cout << *second_side << " ";
    }

    std::cout << "| ";

    for (std::vector<int>::iterator first_side = nums.begin();
        first_side != nums.begin() + nums.size() / 2; first_side++) {
        std::cout << *first_side << " ";
    }
}

void Task1_3() {
    std::vector<int> vec;
    std::string s;

    std::cout << "Enter the numbers in array: ";
    std::getline(std::cin, s);
    std::stringstream ss(s);
    int n;
    while (ss >> n) {
        vec.push_back(n);
    }
    if (vec.size() % 2 == 0) {
        std::cout << "Second | first side of vector: ";
        ReverseTwoSide(vec);
    } else {
        std::cout << "There must be an even number of numbers.";
    }
    std::cout << std::endl;
}
