# Namespaces

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Namespaces prevent name collisions and group related code.

## Key Concepts
- `namespace name { ... }`.
- Use qualified names `name::symbol`.
- Use `using` inside limited scope.
- Unnamed namespaces for internal linkage.

## Common Pitfalls
- `using namespace std;` in headers.
- Name collisions across libraries.

## Runnable Example: Namespace Usage
```cpp
#include <iostream>

namespace math {
    int add(int a, int b) { return a + b; }
}

int main() {
    std::cout << math::add(2, 3) << "
";
    return 0;
}
```

## Runnable Example: Unnamed Namespace
```cpp
#include <iostream>

namespace {
    int hidden() { return 7; }
}

int main() {
    std::cout << hidden() << "
";
    return 0;
}
```

## Exercises
1. Create a `geometry` namespace with `area()`.
2. Use `using geometry::area;` in a function.
3. Explain when to use unnamed namespaces.
