# Smart Pointers

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Smart pointers manage lifetime of dynamically allocated objects.

## Key Concepts
- `std::unique_ptr` for exclusive ownership.
- `std::shared_ptr` for shared ownership.
- `std::weak_ptr` to observe without owning.
- Prefer `make_unique` and `make_shared`.

## Common Pitfalls
- Cycles with `shared_ptr` (use `weak_ptr`).
- Mixing raw pointers and smart pointers incorrectly.

## Runnable Example: unique_ptr
```cpp
#include <iostream>
#include <memory>

struct Widget {
    int value{};
};

int main() {
    auto p = std::make_unique<Widget>();
    p->value = 42;
    std::cout << p->value << "
";
    return 0;
}
```

## Runnable Example: shared_ptr and weak_ptr
```cpp
#include <iostream>
#include <memory>

struct Node {
    int value{};
    std::shared_ptr<Node> next;
    std::weak_ptr<Node> prev; // break cycles
};

int main() {
    auto a = std::make_shared<Node>();
    auto b = std::make_shared<Node>();
    a->next = b;
    b->prev = a;
    std::cout << (b->prev.lock() != nullptr) << "
";
    return 0;
}
```

## Exercises
1. Replace `new`/`delete` with `unique_ptr`.
2. Demonstrate a shared ownership scenario.
3. Explain why `weak_ptr` is needed in cyclic graphs.
