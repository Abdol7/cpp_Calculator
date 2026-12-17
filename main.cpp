#include <iostream>
using namespace std;

int main() {
    double first = 0.0;
    double second = 0.0;
    char op = ' ';

    cout << "Enter an expression (e.g. 5 + 3): ";
    if (!(cin >> first >> op >> second)) {
        cout << "Invalid input\n";
        return 1;
    }

    double result = 0.0;

    switch (op) {
        case '+': result = first + second; break;
        case '-': result = first - second; break;
        case '*': result = first * second; break;
        case '/':
            if (second == 0) {
                cout << "Error: division by zero\n";
                return 1;
            }
            result = first / second;
            break;
        default:
            cout << "Unknown operator: " << op << '\n';
            return 1;
    }

    cout << "Result: " << result << '\n';
    return 0;
}
