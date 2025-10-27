#include <iostream>
#include <string>
using namespace std;

class Calculator {
public:
    double a, b;
    string operation;

    // Constructor
    Calculator(double num1, double num2, string op) {
        a = num1;
        b = num2;
        operation = op;
    }

    // Function to perform calculation
    double calculate() {
        if (operation == "addition" || operation == "add" || operation == "+") {
            return a + b;
        }
        else if (operation == "subtraction" || operation == "subtract" || operation == "-") {
            return a - b;
        }
        else if (operation == "multiplication" || operation == "multiply" || operation == "*") {
            return a * b;
        }
        else if (operation == "division" || operation == "divide" || operation == "/") {
            if (b != 0)
                return a / b;
            else {
                cout << "Error: Division by zero!" << endl;
                return 0;
            }
        }
        else {
            cout << "Invalid operation type!" << endl;
            return 0;
        }
    }
};

int main() {
    double num1, num2;
    string op;

    cout << "Enter first number (a): ";
    cin >> num1;
    cout << "Enter second number (b): ";
    cin >> num2;
    cout << "Enter operation (addition, subtraction, multiplication, division): ";
    cin >> op;

    Calculator calc(num1, num2, op);
    double result = calc.calculate();

    cout << "Result: " << result << endl;

    return 0;
}
