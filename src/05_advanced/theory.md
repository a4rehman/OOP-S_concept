# ⚡ Module 05: Advanced Concepts

This module covers complex topics like Composition, Templates, and Memory Management.

---

## 5.1 Composition (The "Building Blocks")
**Real-World Scenario:** **A Computer**.
A Computer "has-a" CPU, "has-a" RAM, and "has-a" Hard Drive. It is not "inherited" from a CPU; it is *composed* of these parts.

### Composition vs. Inheritance:
- **Inheritance:** "IS-A" (A Dog IS AN Animal).
- **Composition:** "HAS-A" (A Car HAS AN Engine).
Composition is often preferred over inheritance because it is more flexible.

*   **Code Reference:** src/05_advanced/composition.cpp

---

## 5.2 Deep vs. Shallow Copy
**Real-World Scenario:** **Sharing a Link vs. Copying a File**.
- **Shallow Copy:** You share a Google Doc link. Everyone edits the same file. If one person deletes everything, it's gone for everyone.
- **Deep Copy:** You download a Word doc and send it. Now there are two separate files. Your changes don't affect the other person's file.

### Why it matters:
If your class uses dynamic memory (pointers), a shallow copy will make two objects point to the same memory. When one object is destroyed, it deletes the memory, leaving the other object with a "dangling pointer" (a crash waiting to happen).

*   **Code Reference:** src/05_advanced/shallow_deep_copy.cpp

---

## 5.3 Templates (The "Cookie Cutter")
**Real-World Scenario:** **A Cookie Cutter**.
The cutter has a specific shape (the logic), but you can use it with different types of dough (data types) like chocolate, vanilla, or gingerbread. The result is always a cookie of that shape.

### Benefit:
You can write a single function or class that works with `int`, `float`, `double`, or even custom classes without rewriting the code.

*   **Code Reference:** src/05_advanced/template_class.cpp

---

## 5.4 Static Members
**Real-World Scenario:** **A Classroom Counter**.
Each student has their own unique "Name" and "ID" (instance variables). However, the "Total Number of Students" in the room is a shared piece of information (static variable). Everyone sees the same number.

*   **Code Reference:** src/05_advanced/static_members.cpp
