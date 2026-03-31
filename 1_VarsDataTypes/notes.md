# Variables and Data Types (C++17+)

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Variables hold values. Types describe what kind of value and how it is stored. C++ is statically typed, so types are known at compile time.

## Key Concepts
- Declaration vs definition.
- Initialization forms: copy, direct, list (`{}`) initialization.
- `auto` type deduction.
- `const` and `constexpr` for immutability and compile-time values.
- Integer and floating point sizes are implementation-defined.
- Narrowing conversions are prevented by list initialization.

## Common Pitfalls
- Uninitialized local variables have indeterminate values.
- Implicit narrowing conversions can lose data.
- `char` signedness is implementation-defined.

## Runnable Example: Initialization and Types
```cpp
#include <iostream>
#include <string>

int main() {
    int a = 5;            // copy init
    int b(6);             // direct init
    int c{7};             // list init

    auto name = std::string{"Ada"};
    const double pi = 3.14159;
    constexpr int maxUsers = 128;

    std::cout << a << " " << b << " " << c << "
";
    std::cout << name << " " << pi << " " << maxUsers << "
";
    return 0;
}
```

## Runnable Example: Narrowing
```cpp
#include <iostream>

int main() {
    double d = 3.9;
    int a = static_cast<int>(d); // explicit conversion
    std::cout << a << "
";
    return 0;
}
```

## Exercises
1. Use `auto` to declare a variable for a `std::string`.
2. Use `constexpr` to declare a constant array size.
3. Demonstrate list initialization and explain narrowing.
