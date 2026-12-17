#include "calculator.h"

#include <cmath>
#include <iostream>

bool parseNumber(const std::string& text, double lastResult, double& out) {
    if (text == "ans") {
        out = lastResult;
        return true;
    }
    try {
        std::size_t used = 0;
        out = std::stod(text, &used);
        return used == text.size();  // reject things like "12abc"
    } catch (...) {
        return false;
    }
}

bool calculate(double a, char op, double b, double& result, std::string& error) {
    switch (op) {
        case '+': result = a + b; return true;
        case '-': result = a - b; return true;
        case '*': result = a * b; return true;
        case '/':
            if (b == 0) { error = "division by zero"; return false; }
            result = a / b;
            return true;
        case '%':
            if (b == 0) { error = "modulo by zero"; return false; }
            result = std::fmod(a, b);
            return true;
        case '^':
            result = std::pow(a, b);
            return true;
        default:
            error = std::string("unknown operator '") + op + "'";
            return false;
    }
}

bool squareRoot(double x, double& result, std::string& error) {
    if (x < 0) {
        error = "square root of a negative number";
        return false;
    }
    result = std::sqrt(x);
    return true;
}

void printHelp() {
    std::cout << "Usage:\n"
              << "  5 + 3        operators: + - * / % ^\n"
              << "  sqrt 16      square root\n"
              << "  ans * 2      'ans' is the last result\n"
              << "  history      show previous calculations\n"
              << "  help         show this message\n"
              << "  q            quit\n";
}
