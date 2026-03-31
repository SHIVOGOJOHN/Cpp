# Arrays and Pointers

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Arrays store sequences. Pointers store addresses. Modern C++ prefers `std::array` and `std::vector`.

## Key Concepts
- C-style arrays decay to pointers when passed to functions.
- Pointer arithmetic scales by element size.
- `nullptr` represents a null pointer.
- Pointer constness: `const int*` vs `int* const`.
- Dynamic memory uses `new`/`delete` but prefer smart pointers.

## Common Pitfalls
- Dangling pointers after `delete`.
- Double delete and memory leaks.
- Array bounds errors.

## Runnable Example: std::array and Pointer
```cpp
#include <array>
#include <iostream>

int main() {
    std::array<int, 3> a{1, 2, 3};
    int* p = a.data();
    std::cout << *p << " " << *(p + 1) << "
";
    return 0;
}
```

## Runnable Example: Dynamic Allocation
```cpp
#include <iostream>

int main() {
    int* p = new int{42};
    std::cout << *p << "
";
    delete p;
    p = nullptr; // avoid dangling pointer
    return 0;
}
```

## Exercises
1. Write a function that sums an `int*` and size.
2. Reverse a `std::array<int, 5>`.
3. Demonstrate pointer constness with small examples.
