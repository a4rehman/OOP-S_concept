#include <iostream>
#include <string>

class Person {
public:
    Person()
        : name_("Unknown"), age_(0) {
        std::cout << "Default constructor called." << std::endl;
    }

    Person(const std::string& name, int age)
        : name_(name), age_(age) {
        std::cout << "Parameterized constructor called." << std::endl;
    }

    Person(const Person& other)
        : name_(other.name_), age_(other.age_) {
        std::cout << "Copy constructor called." << std::endl;
    }

    void show() const {
        std::cout << "Name: " << name_ << ", Age: " << age_ << std::endl;
    }

private:
    std::string name_;
    int age_;
};

int main() {
    std::cout << "=== Constructor Example ===" << std::endl;

    Person person1;
    person1.show();

    Person person2("Kiran", 22);
    person2.show();

    Person person3(person2);
    person3.show();

    return 0;
}
