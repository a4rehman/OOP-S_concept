#include <iostream>
#include <string>

template <typename T>
class Box {
public:
    Box(T value) : value_(std::move(value)) {}
    void show() const {
        std::cout << "Box contains: " << value_ << std::endl;
    }
private:
    T value_;
};

int main() {
    std::cout << "=== Template Class Example ===\n";
    Box<int> intBox(42);
    Box<std::string> stringBox("OOP Example");

    intBox.show();
    stringBox.show();
    return 0;
}
