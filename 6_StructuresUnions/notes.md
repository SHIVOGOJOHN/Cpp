# Structures and Unions

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
`struct` groups related fields. `union` overlays multiple fields in the same memory.

## Key Concepts
- `struct` default access is `public`.
- `union` only has one active member at a time.
- Prefer `std::variant` for type-safe unions.

## Common Pitfalls
- Reading inactive union members is undefined behavior.
- Forgetting to initialize fields.

## Runnable Example: Struct
```cpp
#include <iostream>
#include <string>

struct Student {
    std::string name;
    int id{};
    double gpa{};
};

int main() {
    Student s{"Ada", 101, 3.9};
    std::cout << s.name << " " << s.id << " " << s.gpa << "
";
    return 0;
}
```

## Runnable Example: Variant
```cpp
#include <iostream>
#include <variant>

int main() {
    std::variant<int, std::string> v = "hello";
    if (std::holds_alternative<std::string>(v)) {
        std::cout << std::get<std::string>(v) << "
";
    }
    return 0;
}
```

## Exercises
1. Add a method-like helper to print a struct.
2. Use `std::variant` to store int or double.
3. Explain when a union is appropriate.
