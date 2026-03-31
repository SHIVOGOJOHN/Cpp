# Inheritance

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Inheritance allows a derived class to reuse and extend a base class.

## Key Concepts
- `public` inheritance models "is-a".
- Use `protected` for derived access.
- Prefer composition for "has-a".

## Common Pitfalls
- Base class without virtual destructor.
- Overusing inheritance for code reuse.

## Runnable Example: Simple Inheritance
```cpp
#include <iostream>
#include <string>

class Animal {
public:
    explicit Animal(std::string name) : name_(std::move(name)) {}
    std::string name() const { return name_; }
private:
    std::string name_;
};

class Dog : public Animal {
public:
    using Animal::Animal;
    void bark() const { std::cout << "woof
"; }
};

int main() {
    Dog d("Rex");
    std::cout << d.name() << "
";
    d.bark();
    return 0;
}
```

## Runnable Example: Protected Member
```cpp
#include <iostream>

class CounterBase {
protected:
    int value_{};
};

class Counter : public CounterBase {
public:
    void inc() { ++value_; }
    int value() const { return value_; }
};

int main() {
    Counter c;
    c.inc();
    std::cout << c.value() << "
";
    return 0;
}
```

## Exercises
1. Create `Shape` base and `Circle` derived.
2. Add a base constructor and call it from derived.
3. Replace inheritance with composition in a small example.
