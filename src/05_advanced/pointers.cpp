#include <iostream>

int main() {
    std::cout << "=== Pointers Example ===\n";

    int value = 10;
    int* ptr = &value;

    std::cout << "Value: " << value << std::endl;
    std::cout << "Pointer address: " << ptr << std::endl;
    std::cout << "Value through pointer: " << *ptr << std::endl;

    *ptr = 25;
    std::cout << "Updated value: " << value << std::endl;

    int numbers[3] = { 5, 10, 15 };
    int* arrayPtr = numbers;
    std::cout << "First array element: " << *arrayPtr << std::endl;
    std::cout << "Second array element using pointer arithmetic: " << *(arrayPtr + 1) << std::endl;

    return 0;
}
