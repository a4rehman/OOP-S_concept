# 🌳 Module 02: Inheritance

Inheritance allows us to create new classes based on existing ones, promoting code reuse.

---

## 2.1 Inheritance (The "Family Tree")
**Real-World Scenario:** **Smartphones**.
An iPhone 15 "inherits" all the basic features of a Phone (calling, texting) but adds its own unique features (Dynamic Island, USB-C). You don't reinvent the "Phone" logic for every new model; you just extend it.

### Concepts:
- **Base Class (Parent):** The original class (e.g., `Phone`).
- **Derived Class (Child):** The new class (e.g., `Smartphone`).
- **Relationship:** It's an "IS-A" relationship. A Smartphone IS A Phone.

*   **Code Reference:** src/02_inheritance/inheritance.cpp

---

## 2.2 Types of Inheritance
C++ supports several ways classes can inherit from each other.

**Real-World Scenarios:**
1. **Single Inheritance:** A Son inherits from a Father.
2. **Multiple Inheritance:** A Hybrid car inherits from both "Electric Vehicle" and "Gasoline Vehicle".
3. **Hierarchical Inheritance:** Both "Dog" and "Cat" inherit from "Animal".
4. **Multilevel Inheritance:** A Grandson inherits from a Father, who inherited from a Grandfather.

### Warning: The Diamond Problem
In Multiple Inheritance, if two parent classes have the same grandparent, the child might get two copies of the grandparent's data. C++ solves this using `virtual inheritance`.

*   **Code Reference:** src/02_inheritance/inheritance_types.cpp
