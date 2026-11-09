#include "methods.hpp"

#include <iostream>
#include <string>
#include <sstream>
#include <deque>
#include <list>
#include <numeric>

static
std::string cmp (std::string a, std::string b) {
    std::string new_str;
    new_str.push_back(*b.begin());
    new_str.push_back(*a.rbegin());
    return new_str;
}

std::deque<std::string> SplitFirstleftSecondRught(std::list<std::string> lst) {
    if (lst.size() <= 0) {
        std::deque<std::string> deq(0);
        return deq;
    }
    std::deque<std::string> deq(lst.size());
    std::adjacent_difference(lst.begin(), lst.end(), deq.begin(), cmp);
    deq.pop_front();
    return deq;
}

void Task8_2() {
    std::list<std::string> lst;
    std::string s;

    std::cout << "Enter words in list: ";
    std::getline(std::cin, s);
    std::stringstream ss(s);

    std::string word;
    while (ss >> word){
        lst.push_back(word);
    }

    auto deq = SplitFirstleftSecondRught(lst);

    std::cout << "The new deque is: ";

    for (auto i = deq.begin(); i != deq.end(); i++) {
        std::cout << *i << " ";
    }
    std::cout << std::endl;
}
