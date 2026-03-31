# Functions (C++17+)

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Functions package reusable logic. C++ supports overloading, default parameters, and templates.

## Key Concepts
- Declaration vs definition.
- Pass by value, reference, and const reference.
- Default arguments.
- Function overloading.
- `constexpr` functions for compile-time evaluation.
- Inline functions for headers.

## Common Pitfalls
- Returning references to local variables.
- Overuse of pass-by-value for large objects.
- Ambiguous overloads.

## Runnable Example: Pass by Reference
```cpp
#include <iostream>

void increment(int& x) { ++x; }

int main() {
    int v = 10;
    increment(v);
    std::cout << v << "
";
    return 0;
}
```

## Runnable Example: Overloads and Default Args
```cpp
#include <iostream>
#include <string>

void greet(const std::string& name = "World") {
    std::cout << "Hello " << name << "
";
}

int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }

int main() {
    greet();
    greet("Ada");
    std::cout << add(2, 3) << "
";
    std::cout << add(2.5, 3.1) << "
";
    return 0;
}
```

## Exercises
1. Write a function to compute factorial recursively.
2. Overload `print()` for `int` and `std::string`.
3. Use a `constexpr` function to compute a value at compile time.
