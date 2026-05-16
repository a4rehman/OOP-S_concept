#include <iostream>
#include <string>

class Person {
public:
    Person(std::string name, int age)
        : name_(std::move(name)), age_(age), secretCode_(12345) {}

    void introduce() const {
        std::cout << "Name: " << name_ << ", Age: " << age_ << std::endl;
    }

    int getSecretCode() const {
        return secretCode_;
    }

protected:
    int age_;

private:
    std::string name_;
    int secretCode_;
};

class Student : public Person {
public:
    Student(std::string name, int age, std::string school)
        : Person(std::move(name), age), school_(std::move(school)) {}

    void showSchool() const {
        std::cout << "School: " << school_ << ", Age: " << age_ << std::endl;
    }

private:
    std::string school_;
};

int main() {
    std::cout << "=== Access Modifiers Example ===\n";
    Student student("Arjun", 18, "Sunrise High School");
    student.introduce();
    student.showSchool();
    std::cout << "Secret code (via public getter): " << student.getSecretCode() << std::endl;
    return 0;
}
