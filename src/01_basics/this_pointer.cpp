#include <iostream>
#include <string>

class Person {
public:
    Person(std::string name, int age)
        : name_(std::move(name)), age_(age) {}

    void setName(const std::string& name) {
        if (name.empty()) {
            return;
        }
        this->name_ = name;
    }

    void setAge(int age) {
        if (age > 0) {
            this->age_ = age;
        }
    }

    void print() const {
        std::cout << "Name: " << this->name_ << ", Age: " << this->age_ << std::endl;
    }

private:
    std::string name_;
    int age_;
};

int main() {
    std::cout << "=== this Pointer Example ===\n";
    Person p("Riya", 19);
    p.print();

    p.setName("Riya Sharma");
    p.setAge(20);
    p.print();
    return 0;
}
