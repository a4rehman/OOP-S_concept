#include <iostream>
#include <string>

class Drawable {
public:
    virtual ~Drawable() = default;
    virtual void draw() const = 0;
};

class Text : public Drawable {
public:
    Text(std::string message) : message_(std::move(message)) {}
    void draw() const override {
        std::cout << "Drawing text: " << message_ << std::endl;
    }
private:
    std::string message_;
};

class CircleShape : public Drawable {
public:
    void draw() const override {
        std::cout << "Drawing a simple circle." << std::endl;
    }
};

int main() {
    std::cout << "=== Interface (Abstract Base Class) Example ===\n";
    Drawable* item1 = new Text("Hello OOP");
    Drawable* item2 = new CircleShape();

    item1->draw();
    item2->draw();

    delete item1;
    delete item2;
    return 0;
}
