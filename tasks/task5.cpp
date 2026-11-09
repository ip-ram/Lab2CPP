#include "methods.hpp"

#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <sstream>

void DeleteSecondZero(std::vector<int>& chars) {
    std::vector<int>::iterator s1 = find(chars.begin(), chars.end(), 0);
    std::vector<int>::iterator s2 = find(s1+1, chars.end(), 0);
    if (s2 != chars.end()) { chars.erase(s2); }
}

void Task5_1() {
    std::vector<int> vec;
    std::string s;

    std::cout << "Enter the characters separated by spaces: ";
    std::getline(std::cin, s);
    std::stringstream ss(s);

    int n;
    while (ss >> n) {
        vec.push_back(n);
    }

    DeleteSecondZero(vec);
    std::cout << "Symbols after removing the zero: ";
    for (std::vector<int>::iterator i = vec.begin(); i != vec.end(); i++){
        std::cout << *i << " ";
    }
    std::cout << std::endl;
}
