#include "calculator.h"

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> history;
    double lastResult = 0.0;
    std::string line;

    std::cout << "C++ Calculator (type 'help' for commands)\n";

    while (true) {
        std::cout << "> ";
        if (!std::getline(std::cin, line)) break;  // end of input (Ctrl+Z / Ctrl+D)

        std::istringstream input(line);
        std::string first, opText, second, extra;
        input >> first >> opText >> second >> extra;

        if (first.empty()) continue;
        if (first == "q" || first == "quit") break;
        if (first == "help") { printHelp(); continue; }
        if (first == "history") {
            if (history.empty()) std::cout << "No history yet.\n";
            for (const std::string& entry : history) std::cout << "  " << entry << '\n';
            continue;
        }

        double result = 0.0;
        std::string error;

        if (first == "sqrt") {
            double x = 0.0;
            if (!parseNumber(opText, lastResult, x) || !second.empty()) {
                error = "usage: sqrt <number>";
            } else {
                squareRoot(x, result, error);
            }
        } else {
            double a = 0.0, b = 0.0;
            if (opText.size() != 1 || !extra.empty() ||
                !parseNumber(first, lastResult, a) ||
                !parseNumber(second, lastResult, b)) {
                error = "invalid input, try: 5 + 3";
            } else {
                calculate(a, opText[0], b, result, error);
            }
        }

        if (!error.empty()) {
            std::cout << "Error: " << error << '\n';
            continue;
        }

        std::ostringstream entry;
        entry << line << " = " << result;
        history.push_back(entry.str());

        std::cout << "= " << result << '\n';
        lastResult = result;
    }

    std::cout << "Bye!\n";
    return 0;
}
