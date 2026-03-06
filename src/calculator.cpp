#include "calculator.h"

#include <string>
#include <iostream>
#include <algorithm>
#include <vector>

int Calculator::CalculatorCore() {
    std::string example;
    std::cin >> example;
    example.erase(std::remove(example.begin(), example.end(), ' '), example.end());
    for (int i = 0; i < example.length(); i++) {
        if (example[i] == '*') {
            int number = 0;
            number = std::stoi(std::string(1, example[i - 1])) * std::stoi(std::string(1, example[i + 1]));
        }
    }
}