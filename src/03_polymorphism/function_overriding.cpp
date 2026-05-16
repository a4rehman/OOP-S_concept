#include <iostream>
#include <string>

class Animal {
public:
    virtual ~Animal() = default;
    virtual void speak() const {
        std::cout << "Animal makes a sound." << std::endl;
    }
};

class Dog : public Animal {
public:
    void speak() const override {
        std::cout << "Dog says: Woof!" << std::endl;
    }
};

class Cat : public Animal {
public:
    void speak() const override {
        std::cout << "Cat says: Meow!" << std::endl;
    }
};

void makeSound(const Animal& animal) {
    animal.speak();
}

int main() {
    std::cout << "=== Function Overriding Example ===\n";
    Dog dog;
    Cat cat;
    makeSound(dog);
    makeSound(cat);
    return 0;
}
