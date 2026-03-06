#include "cli.h"

#include <iostream>

void MainMenu::print_start_menu() {
    std::cout << "Welcome, please select one of the items:\n"
    << "1. Calculator\n"
    << "2. Generator\n"
    << "3. Converter\n"
    << "4. Notes\n";
}

void CliCalculatorMenu::print_calculator_menu() {
    std::cout << "Calculator\n";
}