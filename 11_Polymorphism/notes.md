# Polymorphism

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Polymorphism allows different derived types to be treated uniformly through base pointers/references.

## Key Concepts
- Virtual functions enable runtime dispatch.
- Use `override` for clarity.
- Always use a virtual destructor in polymorphic bases.

## Common Pitfalls
- Slicing when passing objects by value.
- Forgetting `virtual` on base destructor.

## Runnable Example: Virtual Dispatch
```cpp
#include <iostream>
#include <memory>
#include <vector>

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
};

class Circle : public Shape {
public:
    explicit Circle(double r) : r_(r) {}
    double area() const override { return 3.14159 * r_ * r_; }
private:
    double r_;
};

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Circle>(2.0));
    std::cout << shapes[0]->area() << "
";
    return 0;
}
```

## Runnable Example: Prevent Slicing
```cpp
#include <iostream>

class Base {
public:
    virtual ~Base() = default;
    virtual void speak() const { std::cout << "Base
"; }
};

class Derived : public Base {
public:
    void speak() const override { std::cout << "Derived
"; }
};

void call(const Base& b) { b.speak(); }

int main() {
    Derived d;
    call(d);
    return 0;
}
```

## Exercises
1. Add a `Rectangle` class and compute total area.
2. Add `override` to every overridden method.
3. Demonstrate object slicing and fix it.
