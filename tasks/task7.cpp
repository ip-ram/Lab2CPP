#include "methods.hpp"

#include <iostream>
#include <string>
#include <sstream>
#include <deque>
#include <algorithm>

static
bool cmp(std::string a, std::string b) {
    if (a.size() == b.size()) {
        for (auto ai = a.begin(), bi = b.begin(); ai != a.end(); ai++, bi++) {
            if (*ai > *bi) {
                return false;
            }
        }
        return true;
    } else {return a.size() > b.size();}
}

void SortDeque(std::deque<std::string>& deq) {
    std::sort(deq.begin(), deq.end(), cmp);
}

void Task7_11() {
    std::deque<std::string> deq;
    std::string s;

    std::cout << "Enter strings in deque: ";
    std::getline(std::cin, s);
    std::stringstream ss(s);

    std::string word;
    while (ss >> word) {
        deq.push_back(word);
    }

    SortDeque(deq);
    std::cout << "The sorted deque is: ";
    for (auto i = deq.begin(); i != deq.end(); i++) {
        std::cout << *i << " ";
    }
std::cout << std::endl;

}

// aaaa
// aaab
