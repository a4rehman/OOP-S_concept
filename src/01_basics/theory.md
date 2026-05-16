# 🛠️ Module 01: The Basics

This module covers the fundamental pillars of C++ Object-Oriented Programming.

---

## 1.1 Encapsulation (The "Black Box")
**Real-World Scenario:** An **ATM Machine**.
You interact with the ATM via a screen (Public Interface). You don't know how the cash is counted or how the server is contacted (Private Implementation). You can't change your balance directly; you must use the `withdraw()` method which validates your PIN.

### Why use Encapsulation?
- **Data Hiding:** Users can't accidentally mess up the internal state.
- **Flexibility:** You can change the internal implementation (e.g., how the ATM counts money) without changing how the user interacts with it.
- **Security:** Validates data before applying changes.

*   **Code Reference:** src/01_basics/encapsulation.cpp

---

## 1.2 Access Modifiers
**Real-World Scenario:** **Your House**.
- **Public:** The front porch. Anyone can walk up and see it.
- **Private:** Your bedroom. Only you (the class itself) can enter.
- **Protected:** The backyard. You and your family (derived classes) can use it, but outsiders cannot.

### Key Rules:
1. `public`: Accessible from anywhere.
2. `private`: Accessible only within the same class.
3. `protected`: Accessible within the class and its children.

*   **Code Reference:** src/01_basics/access_modifiers.cpp

---

## 1.3 Constructors & Destructors
**Real-World Scenario:** **Buying a New Car**.
- **Constructor:** When you buy a car, it is "constructed" with a full tank of gas and a default color.
- **Destructor:** When the car is scrapped, the fluids are drained and the metal is recycled (cleanup).

### Details:
- **Default Constructor:** Called when no arguments are provided.
- **Parameterized Constructor:** Allows setting values at the moment of creation.
- **Destructor:** Prefix with `~`. Essential for releasing memory (like `delete` pointers).

*   **Code Reference:** src/01_basics/constructors_destructors.cpp
*   **Code Reference:** src/01_basics/constructor_example.cpp

---

## 1.4 The "this" Pointer
**Real-World Scenario:** **Referring to Yourself**.
When you say "I am hungry," the word "I" refers to yourself. In C++, `this` is a hidden pointer that points to the object itself.

### Usage:
- To distinguish between member variables and parameters with the same name.
- To return the current object from a method (chaining).

*   **Code Reference:** src/01_basics/this_pointer.cpp

---

## 1.5 Setters & Getters (Encapsulation in Action)
**Real-World Scenario:** **A Remote Control**.
You don't change the TV's internal voltage to change the channel. You use the "Channel Up" button (Setter) and check the "Screen" (Getter).

### Why?
You can add logic inside a setter. For example, if someone tries to set `age = -5`, your setter can block it.

*   **Code Reference:** src/01_basics/setters_getters.cpp
