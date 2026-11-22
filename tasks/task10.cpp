#include "methods.hpp"

#include <algorithm>
#include <iostream>
#include <sstream>
#include <vector>
#include <map>

std::map<int, int> RepeatedElementInVector(std::vector<int> vec) {
    std::map<int, int> new_map;

    std::sort(vec.begin(), vec.end());
    int count = 0;
    for (auto i = vec.begin(); i != vec.end(); i++) {
        if (new_map.find(*i) == new_map.end()) {
            count = std::count(vec.begin(), vec.end(), *i);
            new_map[*i] = count;
        }
    }
    return new_map;
}

void Task10_1() {
    std::vector<int> vec;
    std::string s;

    std::cout << "Enter vector numvers: ";
    std::getline(std::cin, s);
    std::stringstream ss(s);

    int n;
    while(ss >> n) {
       vec.push_back(n);
    }

    auto new_map = RepeatedElementInVector(vec);
    std::cout << "[Number]: number of repetion: " << std::endl;

    for (auto i = new_map.begin(); i != new_map.end(); i++) {
        std::cout << "[" <<i->first << "]: " << i->second << std::endl;
    }
}
