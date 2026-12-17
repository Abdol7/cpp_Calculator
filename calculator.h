#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <string>

// Turns text into a number. The word "ans" means the last result.
bool parseNumber(const std::string& text, double lastResult, double& out);

// Applies a binary operator (+ - * / % ^).
// Returns false and fills `error` on failure.
bool calculate(double a, char op, double b, double& result, std::string& error);

// Square root. Returns false and fills `error` for negative numbers.
bool squareRoot(double x, double& result, std::string& error);

void printHelp();

#endif
