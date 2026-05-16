# 🚀 Mastering C++ Object-Oriented Programming (OOP)

Welcome to the **Ultimate C++ OOP Learning Hub**! This repository is meticulously designed to take you from a beginner to a professional in Object-Oriented Programming using C++.

We have organized the concepts into a logical learning path, using **Real-World Scenarios** to make complex topics easy to grasp.

---

## 📂 Project Structure & Learning Path

The code is divided into 5 core modules. Follow them in order for the best experience:

### 🛠️ [Module 01: The Basics](./src/01_basics/)
*Focus: Foundation of Objects and Classes.*
- **Encapsulation**: Hiding data for safety (Real-world: A Bank Locker).
- **Constructors/Destructors**: Object lifecycle (Real-world: Booting a Smartphone).
- **Access Modifiers**: Controlling visibility (Public, Private, Protected).
- **The `this` Pointer**: Self-referencing within an object.

### 🌳 [Module 02: Inheritance](./src/02_inheritance/)
*Focus: Code Reusability and Hierarchy.*
- **Base & Derived Classes**: Reusing properties (Real-world: `Person` -> `Employee`).
- **Inheritance Types**: Single, Multiple, Multilevel, and Hierarchical.

### 🎭 [Module 03: Polymorphism](./src/03_polymorphism/)
*Focus: One Interface, Many Forms.*
- **Function Overloading**: Same name, different parameters (Real-world: Different ways to pay).
- **Function Overriding**: Changing behavior in derived classes.
- **Runtime Polymorphism**: Using `virtual` functions for dynamic behavior.

### 🏢 [Module 04: Abstraction](./src/04_abstraction/)
*Focus: Hiding Complexity.*
- **Abstract Classes**: Defining a "Contract" for other classes.
- **Interfaces**: Using Pure Virtual Functions (Real-world: A Universal Remote Control).

### ⚡ [Module 05: Advanced Concepts](./src/05_advanced/)
*Focus: Professional-Grade C++.*
- **Composition**: "Has-a" relationship (Real-world: A Car has an Engine).
- **Templates**: Writing generic code for any data type.
- **Shallow vs. Deep Copy**: Handling memory like a pro.
- **Static Members**: Shared data across all objects.

---

## 🛠️ How to Setup & Run

### Prerequisites
- A C++ Compiler (e.g., `g++` via MinGW or MSYS2).
- VS Code or any text editor.

### Compiling and Running
You can compile any file using the following pattern:

```powershell
# Example: Running Encapsulation
g++ -std=c++17 src/01_basics/encapsulation.cpp -o app.exe
./app.exe
```

---

## 📖 Deep Dive Theory
For a detailed explanation of each concept with real-world analogies, check out:
👉 **[OOP_theory.md](./OOP_theory.md)**

---

## 🌟 Practice Challenges
1. **Teacher System**: Create a `Teacher` class inheriting from `Person`.
2. **Vehicle Polymorphism**: Implement `Car` and `Bike` inheriting from `Vehicle`.
3. **Smart Box**: Convert a class into a `template` class.

Happy Coding! 💻🔥
