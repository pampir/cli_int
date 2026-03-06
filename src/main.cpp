#include "cli.h"
#include "calculator.h"
#include <iostream>

int main() {
    MainMenu mainmenu;
    mainmenu.print_start_menu();
    int input;
    std::cin >> input;
    if (input == 1) { // calculator
        CliCalculatorMenu calculatormenu;
        calculatormenu.print_calculator_menu();
        Calculator calculatorcheck;
        std::cout << calculatorcheck.CalculatorCore() << std::endl;
        
    return 0;
    }
}