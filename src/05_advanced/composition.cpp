#include <iostream>
#include <string>

class Engine {
public:
    Engine(std::string type) : type_(std::move(type)) {}
    void start() const {
        std::cout << "Engine (" << type_ << ") starts." << std::endl;
    }
private:
    std::string type_;
};

class Car {
public:
    Car(std::string model, std::string engineType)
        : model_(std::move(model)), engine_(std::move(engineType)) {}

    void drive() const {
        std::cout << "Car " << model_ << " is ready." << std::endl;
        engine_.start();
    }

private:
    std::string model_;
    Engine engine_;
};

int main() {
    std::cout << "=== Composition Example ===\n";
    Car car("Swift", "Petrol");
    car.drive();
    return 0;
}
