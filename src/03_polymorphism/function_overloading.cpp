#include <iostream>
#include <string>

class Calculator {
public:
    int add(int a, int b) const {
        return a + b;
    }

    double add(double a, double b) const {
        return a + b;
    }

    int add(int a, int b, int c) const {
        return a + b + c;
    }
};

int main() {
    std::cout << "=== Function Overloading Example ===\n";
    Calculator calc;
    std::cout << "add(int, int): " << calc.add(3, 4) << std::endl;
    std::cout << "add(double, double): " << calc.add(2.5, 4.1) << std::endl;
    std::cout << "add(int, int, int): " << calc.add(1, 2, 3) << std::endl;
    return 0;
}
