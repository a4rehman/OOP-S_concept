#include <iostream>

// Single inheritance
class Animal {
public:
    void eat() const {
        std::cout << "Animal eats." << std::endl;
    }
};

class Dog : public Animal {
public:
    void bark() const {
        std::cout << "Dog barks." << std::endl;
    }
};

// Multilevel inheritance
class Puppy : public Dog {
public:
    void cute() const {
        std::cout << "Puppy is cute." << std::endl;
    }
};

// Multiple inheritance
class Swimmable {
public:
    void swim() const {
        std::cout << "Can swim." << std::endl;
    }
};

class Flyer {
public:
    void fly() const {
        std::cout << "Can fly." << std::endl;
    }
};

class Duck : public Swimmable, public Flyer {
};

// Hierarchical inheritance
class Vehicle {
public:
    void start() const {
        std::cout << "Vehicle starts." << std::endl;
    }
};

class Car : public Vehicle {
};

class Bicycle : public Vehicle {
};

int main() {
    std::cout << "=== Types of Inheritance in C++ ===\n";

    std::cout << "Single inheritance:\n";
    Dog dog;
    dog.eat();
    dog.bark();

    std::cout << "\nMultilevel inheritance:\n";
    Puppy puppy;
    puppy.eat();
    puppy.bark();
    puppy.cute();

    std::cout << "\nMultiple inheritance:\n";
    Duck duck;
    duck.swim();
    duck.fly();

    std::cout << "\nHierarchical inheritance:\n";
    Car car;
    Bicycle bicycle;
    car.start();
    bicycle.start();

    return 0;
}
