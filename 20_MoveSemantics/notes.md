# Move Semantics

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Move semantics allow resources to be transferred instead of copied, improving performance.

## Key Concepts
- Rvalue references (`T&&`).
- `std::move` to enable moving.
- Move constructor and move assignment.
- Copy elision is mandatory in some cases (C++17).

## Common Pitfalls
- Using moved-from objects without reinitialization.
- Forgetting `noexcept` on move operations for containers.

## Runnable Example: std::move
```cpp
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string s = "hello";
    std::vector<std::string> v;
    v.push_back(std::move(s));
    std::cout << v[0] << "
";
    return 0;
}
```

## Runnable Example: Move-enabled Class
```cpp
#include <iostream>
#include <memory>

class Holder {
public:
    Holder() : p_(std::make_unique<int>(42)) {}
    Holder(Holder&&) noexcept = default;
    Holder& operator=(Holder&&) noexcept = default;
private:
    std::unique_ptr<int> p_;
};

int main() {
    Holder a;
    Holder b = std::move(a);
    std::cout << "moved
";
    return 0;
}
```

## Exercises
1. Add move operations to a resource-owning class.
2. Compare performance of copy vs move with a vector.
3. Explain why `noexcept` matters for moves.
