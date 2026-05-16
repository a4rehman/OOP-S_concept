#include <iostream>
#include <string>
#include <vector>

class Person {
public:
    Person(std::string name, int age)
        : name_(std::move(name)), age_(age) {}

    virtual ~Person() = default;

    virtual void describe() const {
        std::cout << "Person: " << name_ << ", age " << age_ << '\n';
    }

    const std::string& getName() const { return name_; }
    int getAge() const { return age_; }

protected:
    std::string name_;
    int age_;
};

class Employee : public Person {
public:
    Employee(std::string name, int age, std::string position, double salary)
        : Person(std::move(name), age), position_(std::move(position)), salary_(salary) {}

    void describe() const override {
        std::cout << "Employee: " << name_ << ", age " << age_
                  << ", position " << position_ << ", salary $" << salary_ << '\n';
    }

    void work() const {
        std::cout << name_ << " is working as a " << position_ << ".\n";
    }

private:
    std::string position_;
    double salary_;
};

class BankAccount {
public:
    BankAccount(std::string owner, double balance)
        : owner_(std::move(owner)), balance_(balance) {}

    virtual ~BankAccount() = default;

    virtual void deposit(double amount) {
        if (amount > 0) {
            balance_ += amount;
        }
    }

    virtual bool withdraw(double amount) {
        if (amount > 0 && amount <= balance_) {
            balance_ -= amount;
            return true;
        }
        return false;
    }

    virtual void printInfo() const {
        std::cout << "BankAccount(owner=" << owner_ << ", balance=" << balance_ << ")\n";
    }

protected:
    std::string owner_;
    double balance_;
};

class SavingsAccount : public BankAccount {
public:
    SavingsAccount(std::string owner, double balance, double interestRate)
        : BankAccount(std::move(owner), balance), interestRate_(interestRate) {}

    void applyInterest() {
        balance_ += balance_ * interestRate_;
    }

    void printInfo() const override {
        std::cout << "SavingsAccount(owner=" << owner_ << ", balance=" << balance_
                  << ", rate=" << interestRate_ << ")\n";
    }

private:
    double interestRate_;
};

class Animal {
public:
    virtual ~Animal() = default;
    virtual void sound() const = 0;
};

class Dog : public Animal {
public:
    void sound() const override {
        std::cout << "Dog says: Woof!\n";
    }
};

class Cat : public Animal {
public:
    void sound() const override {
        std::cout << "Cat says: Meow!\n";
    }
};

void printDescriptions(const std::vector<Person*>& people) {
    for (const Person* person : people) {
        person->describe();
    }
}

void playWithAnimals(const std::vector<Animal*>& animals) {
    for (const Animal* animal : animals) {
        animal->sound();
    }
}

int main() {
    std::cout << "=== OOP Practice: Person and Employee ===\n";
    Person alice("Alice", 30);
    Employee bob("Bob", 40, "Engineer", 85000.0);

    std::vector<Person*> people { &alice, &bob };
    printDescriptions(people);
    bob.work();

    std::cout << "\n=== OOP Practice: Bank Accounts ===\n";
    SavingsAccount savings("Charlie", 1200.0, 0.03);
    savings.printInfo();
    savings.deposit(300.0);
    savings.applyInterest();
    savings.printInfo();

    std::cout << "\n=== OOP Practice: Polymorphic Animals ===\n";
    Dog dog;
    Cat cat;
    std::vector<Animal*> pets { &dog, &cat };
    playWithAnimals(pets);

    return 0;
}
