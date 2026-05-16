/* 
 * REAL-WORLD SCENARIO: The Universal Painter
 * -----------------------------------------
 * Polymorphism means "many forms". Imagine a graphics app. You have a list of 'Shapes'. 
 * You don't care if it's a 'Circle' or a 'Rectangle'; you just tell it to 'draw()'.
 * The object knows its own form and draws itself correctly!
 */

#include <iostream>
#include <vector>

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
    virtual void draw() const {
        std::cout << "Drawing a shape." << std::endl;
    }
};

class Circle : public Shape {
public:
    Circle(double radius) : radius_(radius) {}
    double area() const override {
        return 3.14159 * radius_ * radius_;
    }
    void draw() const override {
        std::cout << "Drawing a circle." << std::endl;
    }
private:
    double radius_;
};

class Rectangle : public Shape {
public:
    Rectangle(double width, double height)
        : width_(width), height_(height) {}
    double area() const override {
        return width_ * height_;
    }
    void draw() const override {
        std::cout << "Drawing a rectangle." << std::endl;
    }
private:
    double width_;
    double height_;
};

int main() {
    std::cout << "=== Polymorphism Example ===\n";
    std::vector<Shape*> shapes {
        new Circle(3.0),
        new Rectangle(4.0, 5.0)
    };

    for (const Shape* shape : shapes) {
        shape->draw();
        std::cout << "Area: " << shape->area() << "\n";
    }

    for (Shape* shape : shapes) {
        delete shape;
    }

    return 0;
}
