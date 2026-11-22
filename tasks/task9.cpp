#include "methods.hpp"

#include <algorithm>
#include <vector>
#include <string>
#include <iostream>
#include <sstream>
#include <limits>

std::vector<std::vector<int>> СountVectorsContainingElements(std::vector<int> collection, std::vector<std::vector<int>> vectors) {
    std::vector<std::vector<int>> result;
    sort(collection.begin(), collection.end());
    for (auto i = vectors.begin(); i != vectors.end(); i++) {
        sort(i->begin(), i->end());

        i->erase(std::unique(i->begin(), i->end()), i->end());

        std::includes(i->begin(), i->end(), collection.begin(), collection.end())? result.push_back(*i) : void();
    }
    return result;
}

void Task9_1() {
    std::vector<int> vec;
    std::string s;
    int number_vectors = 0;

    std::cout << "Enter the example vecxtors number: ";
    std::getline(std::cin, s);
    std::stringstream ss(s);

    int n;
    while (ss >> n) {
        vec.push_back(n);
    }

    std::cout << "Enter the count of vectors: ";
    std::cin >> number_vectors;
    std::vector<std::vector<int>> vectors(number_vectors);

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    int count = 1;
    for (auto i = vectors.begin(); i != vectors.end(); i++, count++) {
        std::cout << "Enter numbers of vector " << count << ": ";
        std::getline(std::cin, s);
        std::stringstream ss(s);

        int n;
        while (ss >> n) {
            i->push_back(n);
        }
    }
    auto result = СountVectorsContainingElements(vec, vectors);

    std::cout << "Count of include in example array: " << result.size();
    std::cout << std::endl;
}
