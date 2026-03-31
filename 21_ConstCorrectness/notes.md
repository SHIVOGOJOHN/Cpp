# Const Correctness

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
`const` ensures objects are not modified unexpectedly and enables optimizations.

## Key Concepts
- `const` variables and references.
- `const` member functions.
- Pointer constness.
- `constexpr` for compile-time constants.

## Common Pitfalls
- Forgetting to mark getters `const`.
- Misunderstanding `const int*` vs `int* const`.

## Runnable Example: const Member
```cpp
#include <iostream>

class Counter {
public:
    int value() const { return value_; }
    void inc() { ++value_; }
private:
    int value_{};
};

int main() {
    Counter c;
    c.inc();
    std::cout << c.value() << "
";
    return 0;
}
```

## Runnable Example: Pointer Constness
```cpp
#include <iostream>

int main() {
    int x = 5;
    int y = 7;
    const int* p1 = &x; // pointer to const int
    int* const p2 = &x; // const pointer to int

    p1 = &y; // ok
    *p2 = 9; // ok

    std::cout << *p1 << " " << *p2 << "
";
    return 0;
}
```

## Exercises
1. Make all getters `const` in a class.
2. Use `constexpr` for an array size.
3. Demonstrate a `const` reference parameter.
