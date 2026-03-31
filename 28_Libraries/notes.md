# Libraries

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Libraries accelerate development by providing tested components.

## Key Concepts
- Use package managers (vcpkg, Conan) when appropriate.
- Prefer header-only where suitable.
- Read docs and licenses.

## Common Pitfalls
- ABI mismatches across compilers.
- Mixing debug/release libraries.

## Runnable Example: Simple Formatting (iostream)
```cpp
#include <iostream>
#include <iomanip>

int main() {
    double x = 3.14159;
    std::cout << std::fixed << std::setprecision(2) << x << "
";
    return 0;
}
```

## Runnable Example: Optional (standard library)
```cpp
#include <iostream>
#include <optional>

std::optional<int> parse(const std::string& s) {
    if (s == "42") return 42;
    return std::nullopt;
}

int main() {
    auto v = parse("42");
    if (v) std::cout << *v << "
";
    return 0;
}
```

## Exercises
1. List three libraries and their use cases.
2. Create a small wrapper class around a logging API.
3. Add compile flags for a third-party library.
