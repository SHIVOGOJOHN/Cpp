# Templates

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Templates enable generic programming. The compiler generates type-specific code.

## Key Concepts
- Function templates.
- Class templates.
- Non-type template parameters.
- `auto` return type deduction.
- C++17 class template argument deduction (CTAD).

## Common Pitfalls
- Template errors are verbose.
- Definitions must be visible to translation units (usually in headers).

## Runnable Example: Function Template
```cpp
template <typename T>
T maxT(T a, T b) {
    return (a < b) ? b : a;
}

#include <iostream>
int main() {
    std::cout << maxT(3, 7) << "
";
    std::cout << maxT(2.5, 1.9) << "
";
    return 0;
}
```

## Runnable Example: Class Template
```cpp
#include <iostream>

template <typename T>
struct Pair {
    T first{};
    T second{};
};

int main() {
    Pair<int> p{1, 2};
    std::cout << p.first << "," << p.second << "
";
    return 0;
}
```

## Exercises
1. Write a `min3` template for three values.
2. Use a non-type template parameter for array size.
3. Use CTAD with `std::array` or `std::pair`.
