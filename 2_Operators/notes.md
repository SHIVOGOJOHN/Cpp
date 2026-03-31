# Operators (C++17+)

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Operators act on operands. C++ provides arithmetic, logical, comparison, assignment, and bitwise operators.

## Key Concepts
- Operator precedence and associativity matter.
- Short-circuit logic for `&&` and `||`.
- Compound assignments (`+=`, `*=`, etc.) often avoid extra temporaries.
- Bitwise operators are for integer types.

## Common Pitfalls
- Mixing signed and unsigned can lead to surprising results.
- `%` is for integers only.
- `=` vs `==` in conditions.

## Runnable Example: Arithmetic and Comparison
```cpp
#include <iostream>

int main() {
    int x = 9;
    int y = 4;
    std::cout << (x + y) << "
"; // 13
    std::cout << (x / y) << "
"; // 2
    std::cout << (x % y) << "
"; // 1
    std::cout << (x > y) << "
"; // 1
    return 0;
}
```

## Runnable Example: Bitwise Flags
```cpp
#include <iostream>
#include <cstdint>

int main() {
    std::uint32_t flags = 0;
    constexpr std::uint32_t kRead = 1u << 0;
    constexpr std::uint32_t kWrite = 1u << 1;

    flags |= kRead;
    flags |= kWrite;
    flags &= ~kWrite;

    std::cout << ((flags & kRead) != 0) << "
";
    std::cout << ((flags & kWrite) != 0) << "
";
    return 0;
}
```

## Exercises
1. Build a simple calculator using `+ - * /`.
2. Use logical operators to validate a range check.
3. Set and clear bit flags using bitwise operations.
