# Operator Overloading

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Operator overloading lets user-defined types behave like built-in types.

## Key Concepts
- Overload symmetric operators as non-member functions.
- Keep semantics intuitive.
- Use `friend` sparingly.

## Common Pitfalls
- Overloading operators with surprising behavior.
- Missing `const` on operators.

## Runnable Example: Vector Addition
```cpp
#include <iostream>

struct Vec2 { double x{}, y{}; };

Vec2 operator+(const Vec2& a, const Vec2& b) {
    return {a.x + b.x, a.y + b.y};
}

std::ostream& operator<<(std::ostream& os, const Vec2& v) {
    return os << "(" << v.x << "," << v.y << ")";
}

int main() {
    Vec2 a{1, 2};
    Vec2 b{3, 4};
    std::cout << (a + b) << "
";
    return 0;
}
```

## Runnable Example: Comparison
```cpp
#include <iostream>

struct Box { int w{}, h{}; };

bool operator==(const Box& a, const Box& b) {
    return a.w == b.w && a.h == b.h;
}

int main() {
    Box a{2, 3}, b{2, 3};
    std::cout << (a == b) << "
";
    return 0;
}
```

## Exercises
1. Overload `operator*` for scalar multiply.
2. Add `operator!=` using `operator==`.
3. Overload `operator<<` for a custom type.
