# 🏢 Module 04: Abstraction

Abstraction is about hiding complexity and showing only what is necessary.

---

## 4.1 Abstraction (The "Driving" Analogy)
**Real-World Scenario:** **Driving a Car**.
To drive, you only need to know how to use the steering wheel, gas pedal, and brakes. You don't need to understand the combustion engine's internal mechanics, the fuel injection system, or the thermodynamics of the exhaust.

### Goal:
To reduce complexity and allow the programmer to focus on the "what" instead of the "how".

*   **Code Reference:** src/04_abstraction/abstraction.cpp

---

## 4.2 Interfaces & Abstract Classes
**Real-World Scenario:** **A Universal USB Port**.
The USB port defines a "contract". Any device (mouse, keyboard, lamp) can plug in as long as it follows the USB shape and communication rules. The computer doesn't care *what* the device is, only that it follows the interface.

### In C++:
- **Abstract Class:** A class that has at least one **pure virtual function** (`virtual void func() = 0;`).
- You cannot create an object of an abstract class.
- It acts as a blueprint for other classes.

*   **Code Reference:** src/04_abstraction/interface_example.cpp
