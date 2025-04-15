#include <iostream>

using namespace std;

int main() {
    double operand1, operand2;
    char op;

    // Input two operands and the operator
    cout << "Enter first operand: ";
    cin >> operand1;
    cout << "Enter an operator (+, -, *, /, %): ";
    cin >> op;
    cout << "Enter second operand: ";
    cin >> operand2;

    // Perform the calculation based on the operator
    cout << operand1 << " " << op << " " << operand2 << " = ";

    switch (op) {
        case '+':
            cout << operand1 + operand2;
            break;
        case '-':
            cout << operand1 - operand2;
            break;
        case '*':
            cout << operand1 * operand2;
            break;
        case '/':
            if (operand2 != 0) {
                cout << operand1 / operand2;
            } else {
                cout << "Error: Division by zero!";
            }
            break;
        case '%':
            if (static_cast<int>(operand2) != 0) {
                cout << static_cast<int>(operand1) % static_cast<int>(operand2);
            } else {
                cout << "Error: Division by zero!";
            }
            break;
        default:
            cout << "Error: Invalid operator!";
    }

    cout << endl;
    return 0;
}
