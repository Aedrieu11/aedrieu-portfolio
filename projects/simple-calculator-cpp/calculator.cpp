#include <iostream>
#include <limits>

int main() {
    double a, b;
    char op;
    std::cout << "Simple C++ Calculator\n";
    std::cout << "Enter expression (e.g. 3 + 4): ";
    while (std::cin >> a >> op >> b) {
        double result;
        bool valid = true;
        switch (op) {
            case '+': result = a + b; break;
            case '-': result = a - b; break;
            case '*': result = a * b; break;
            case '/':
                if (b == 0) {
                    std::cout << "Error: Division by zero\n";
                    valid = false;
                } else result = a / b;
                break;
            default:
                std::cout << "Unsupported operator. Use + - * /\n";
                valid = false;
        }
        if (valid) std::cout << "Result: " << result << "\n";
        std::cout << "Enter expression (or Ctrl+C to exit): ";
        // clear any leftover input
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return 0;
}
