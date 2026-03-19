#include <iostream>
#include <conio.h>
#include <stdio.h>
#include <cstdlib>

using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int subtract(int a, int b) {
        return a - b;
    }

    int multiply(int a, int b) {
        return a * b;
    }

    double divide(int a, int b) {
        if (b != 0) {
            return static_cast<double>(a) / b;
        } else {
            cout << "Error: Division by zero!" << endl;
            return 0.0; // Return 0 or handle as needed
        }
    }
    int power(int base, int exponent) {
        int result = 1;
        for (int i = 0; i < exponent; ++i) {
            result *= base;
        }
        return result;
    }
};

int main() {
    int num1, num2;
    char op;

    cout << "Enter first numbers: ";
    cin >> num1;

    cout << "operator: ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;
    
    Calculator calc;
    switch (op) {
        case '+':
            cout << "Addition: " << calc.add(num1, num2) << endl;
            break;
        case '-':
            cout << "Subtraction: " << calc.subtract(num1, num2) << endl;
            break;
        case '*':
            cout << "Multiplication: " << calc.multiply(num1, num2) << endl;
            break;
        case '/':
            cout << "Division: " << calc.divide(num1, num2) << endl;
            break;
        case '^':
            cout << "Power: " << calc.power(num1, num2) << endl;
            break;
    }
    main();
    getch();
}