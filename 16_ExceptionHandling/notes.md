# Exception Handling

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Exceptions signal errors or unexpected situations that can be handled by callers.

## Key Concepts
- `try`, `throw`, `catch`.
- Throw by value, catch by reference.
- Use standard exception types.
- RAII ensures cleanup on exceptions.

## Common Pitfalls
- Catching by value causes slicing.
- Using exceptions for normal control flow.

## Runnable Example: Throw and Catch
```cpp
#include <iostream>
#include <stdexcept>

int divide(int a, int b) {
    if (b == 0) throw std::runtime_error("divide by zero");
    return a / b;
}

int main() {
    try {
        std::cout << divide(10, 2) << "
";
        std::cout << divide(10, 0) << "
";
    } catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << "
";
    }
    return 0;
}
```

## Runnable Example: Custom Exception
```cpp
#include <iostream>
#include <stdexcept>

struct NegativeError : std::runtime_error {
    NegativeError() : std::runtime_error("negative value") {}
};

int main() {
    try {
        int x = -3;
        if (x < 0) throw NegativeError();
    } catch (const std::exception& e) {
        std::cout << e.what() << "
";
    }
    return 0;
}
```

## Exercises
1. Validate user input and throw `std::invalid_argument`.
2. Use RAII to ensure a file is closed on exception.
3. Compare error codes vs exceptions for a function.
