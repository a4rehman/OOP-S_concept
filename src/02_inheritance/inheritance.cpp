/* 
 * REAL-WORLD SCENARIO: The Organization Hierarchy
 * -----------------------------------------------
 * Inheritance allows us to reuse code. Every 'Employee' and 'Student' IS A 'Person'.
 * Instead of rewriting common fields like 'name' and 'age' in every class, we 
 * define them once in the 'Person' base class and let others inherit them.
 */

#include <iostream>
#include <string>
#include <vector>

class Person {
public:
    Person(std::string name, int age)
        : name_(std::move(name)), age_(age) {}

    virtual ~Person() = default;

    virtual void describe() const {
        std::cout << "Person: " << name_ << ", age " << age_ << "\n";
    }

protected:
    std::string name_;
    int age_;
};

class Employee : public Person {
public:
    Employee(std::string name, int age, std::string role)
        : Person(std::move(name), age), role_(std::move(role)) {}

    void describe() const override {
        std::cout << "Employee: " << name_ << ", age " << age_
                  << ", role " << role_ << "\n";
    }

private:
    std::string role_;
};

class Student : public Person {
public:
    Student(std::string name, int age, const std::string& grade)
        : Person(name, age), grade_(grade) {}

    void describe() const override {
        std::cout << "Student: " << name_ << ", age " << age_
                  << ", grade " << grade_ << "\n";
    }

private:
    std::string grade_;
};

int main() {
    std::cout << "=== Inheritance Example ===\n";
    std::vector<Person*> people;
    people.push_back(new Person("Ravi", 28));
    people.push_back(new Employee("Meera", 35, "Manager"));
    people.push_back(new Student("Nina", 20, "A"));

    for (const Person* person : people) {
        person->describe();
    }

    for (Person* person : people) {
        delete person;
    }

    return 0;
}
