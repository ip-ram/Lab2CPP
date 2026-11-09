#include "methods.hpp"

#include <sstream>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

void FillFirstALastB(std::vector<int> &first_vec, std::vector<int> &second_vec, int a, int b) {
    std::fill(first_vec.begin(), first_vec.begin() + 5, a);
    std::fill(first_vec.rbegin(), first_vec.rbegin() + 5, b);

    std::fill_n(second_vec.begin(), 5, a);
    std::fill_n(second_vec.rbegin(), 5, b);
}

void Task6_1() {
    std::vector<int> first_vec;
    std::string s1;
    std::vector<int> second_vec;
    std::string s2;
    int a, b;

    std::cout << "Enter first vector numbers: ";
    std::getline(std::cin, s1);
    std::stringstream ss1(s1);
    std::cout << "Enter second vector numbers: ";
    std::getline(std::cin, s2);
    std::stringstream ss2(s2);
    std::cout << "Enter first 5 numbers in vector: ";
    std::cin >> a;
    std::cout << "Enter last 5 numbers in vector: ";
    std::cin >> b;


    int n;
    while (ss1 >> n) {
        first_vec.push_back(n);
    }
    while (ss2 >> n) {
        second_vec.push_back(n);
    }

    FillFirstALastB(first_vec, second_vec, a, b);
    std::cout << "The new first vector is: ";
    for(auto i = first_vec.begin(); i != first_vec.end(); i++) {
        std::cout << *i << " ";
    }
    std::cout << std::endl << "The new second vector is: ";
    for(auto i = second_vec.begin(); i != second_vec.end(); i++) {
        std::cout << *i << " ";
    }
    std::cout<< std::endl;
}
