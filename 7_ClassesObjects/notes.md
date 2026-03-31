# Classes and Objects

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Classes encapsulate data and behavior with controlled access.

## Key Concepts
- `private`, `public`, `protected` access.
- Encapsulation via getters/setters.
- `this` pointer.
- Constructors initialize invariants.
- `const` member functions.

## Common Pitfalls
- Exposing mutable data members.
- Forgetting to mark getters as `const`.

## Runnable Example: Simple Class
```cpp
#include <iostream>
#include <string>

class BankAccount {
public:
    explicit BankAccount(std::string owner, double balance)
        : owner_(std::move(owner)), balance_(balance) {}

    void deposit(double amount) { balance_ += amount; }
    double balance() const { return balance_; }
    const std::string& owner() const { return owner_; }

private:
    std::string owner_;
    double balance_{};
};

int main() {
    BankAccount acc("Ada", 100.0);
    acc.deposit(50.0);
    std::cout << acc.owner() << " " << acc.balance() << "
";
    return 0;
}
```

## Runnable Example: This Pointer
```cpp
#include <iostream>

class Counter {
public:
    Counter& add(int v) { value_ += v; return *this; }
    int value() const { return value_; }
private:
    int value_{};
};

int main() {
    Counter c;
    c.add(3).add(4);
    std::cout << c.value() << "
";
    return 0;
}
```

## Exercises
1. Implement a `Rectangle` class with `area()`.
2. Add `const` getters for all fields.
3. Add validation in a constructor.
