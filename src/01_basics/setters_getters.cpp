#include <iostream>
#include <string>

class Student {
public:
    Student(std::string name, int age)
        : name_(std::move(name)), age_(age) {}

    const std::string& getName() const {
        return name_;
    }

    void setName(const std::string& name) {
        name_ = name;
    }

    int getAge() const {
        return age_;
    }

    void setAge(int age) {
        if (age > 0) {
            age_ = age;
        }
    }

    void printInfo() const {
        std::cout << "Student: " << name_ << ", Age: " << age_ << std::endl;
    }

private:
    std::string name_;
    int age_;
};

int main() {
    std::cout << "=== Setters and Getters Example ===\n";
    Student student("Priya", 17);
    student.printInfo();

    student.setName("Priya Sharma");
    student.setAge(18);
    student.printInfo();

    std::cout << "Name via getter: " << student.getName() << std::endl;
    std::cout << "Age via getter: " << student.getAge() << std::endl;
    return 0;
}
