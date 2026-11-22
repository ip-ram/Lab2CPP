#include "methods.hpp"
#include "../ilib/mod.hpp"


#include <algorithm>
#include <iostream>
#include <iterator>
#include <string>

void UnderscoreNumerals(std::string& chars) {
  std::string new_string;
  std::replace_copy_if(chars.begin(), chars.end(), std::back_inserter(new_string),
                       [](char ch) { return ch >= '0' && ch <= '9'; }, '_');
  chars = new_string;
}


void Task4_5() {
  std::string input;
  std::cout << "Enter a simvols: ";
  std::getline(std::cin, input);
  UnderscoreNumerals(input);
  std::cout << "The new line is: " << input << std::endl;
}
