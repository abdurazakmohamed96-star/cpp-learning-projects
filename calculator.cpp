// Simple Calculator in C++
// Asks for two numbers and an operation: + - * /
// Repeats until the user chooses to exit.

#include <iostream>
using namespace std;

int main() {
    double num1, num2, result;
    char op;
    char again = 'y';

    cout << "Welcome to the Calculator!" << endl;

    while (again == 'y' || again == 'Y') {
        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter operation (+ - * /): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> num2;

        if (op == '+') {
            result = num1 + num2;
            cout << num1 << " + " << num2 << " = " << result << endl;
        } else if (op == '-') {
            result = num1 - num2;
            cout << num1 << " - " << num2 << " = " << result << endl;
        } else if (op == '*') {
            result = num1 * num2;
            cout << num1 << " * " << num2 << " = " << result << endl;
        } else if (op == '/') {
            if (num2 == 0) {
                cout << "Error: cannot divide by zero." << endl;
            } else {
                result = num1 / num2;
                cout << num1 << " / " << num2 << " = " << result << endl;
            }
        } else {
            cout << "Error: unknown operation." << endl;
        }

        cout << "Again? (y/n): ";
        cin >> again;
        cout << endl;
    }

    cout << "Goodbye!" << endl;
    return 0;
}
