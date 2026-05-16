# 🎭 Module 03: Polymorphism

Polymorphism means "many forms". It allows objects of different classes to be treated as objects of a common base class.

---

## 3.1 What is Polymorphism?
**Real-World Scenario:** A **Smartphone Power Button**.
- Press once: Lock screen.
- Long press: Power off / Siri.
- Double press: Camera.
The *same* button behaves differently depending on how or when you use it.

*   **Code Reference:** src/03_polymorphism/polymorphism.cpp

---

## 3.2 Function Overloading (Compile-time Polymorphism)
**Real-World Scenario:** **A Message App**.
You have one "send" button.
- If you type text, it sends a text message.
- If you attach a photo, it sends an image message.
The function name is the same (`send`), but it takes different parameters.

### Rules:
- Functions must have the same name.
- They must have different parameters (different types or different number of arguments).
- Return type alone cannot distinguish overloaded functions.

*   **Code Reference:** src/03_polymorphism/function_overloading.cpp

---

## 3.3 Function Overriding (Runtime Polymorphism)
**Real-World Scenario:** **Animal Sounds**.
All animals `speak()`.
- A Dog `speaks()` by saying "Woof!".
- A Cat `speaks()` by saying "Meow!".
We "override" the generic animal sound with a specific one.

### Requirements:
- Must have inheritance (Base and Derived classes).
- The function in the base class must be marked as `virtual`.
- The function in the derived class must have the *exact same* signature.

### Why Virtual?
Without the `virtual` keyword, C++ will look at the *pointer type* rather than the *object type*. If you have an `Animal*` pointing to a `Dog`, it will call the `Animal::speak()` unless `speak` is virtual.

*   **Code Reference:** src/03_polymorphism/function_overriding.cpp
