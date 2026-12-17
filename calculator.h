#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <string>

 
bool parseNumber(const std::string& text, double lastResult, double& out);

 
bool calculate(double a, char op, double b, double& result, std::string& error);

 
bool squareRoot(double x, double& result, std::string& error);

void printHelp();

#endif
