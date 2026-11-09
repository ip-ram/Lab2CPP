#include "methods.hpp"

#include <iostream>
#include <algorithm>
#include <iterator>

void UnderscoreNumerals(std::string& chars) {
    std::string new_s;

    std::replace_copy_if(
        chars.begin(), chars.end(),
        std::back_inserter(new_s),
        [] (char s) {return (s >= '0' && s <= '9');},
        '_');

    chars = new_s;
}

void Task4_5() {
    std::string s;

    std::cout << "Enter a simvols: ";
    std::getline(std::cin, s);

    UnderscoreNumerals(s);

    std::cout << "The new line is: " << s << std::endl;
}
