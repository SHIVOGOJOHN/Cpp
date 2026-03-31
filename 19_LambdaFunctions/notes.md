# Lambda Functions

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Lambdas are anonymous functions for local behavior and callbacks.

## Key Concepts
- Capture by value `[=]` and by reference `[&]`.
- Mutable lambdas allow modification of captured-by-value variables.
- Lambdas can be passed to algorithms.

## Common Pitfalls
- Dangling references when capturing by reference.
- Capturing large objects by value unnecessarily.

## Runnable Example: Sorting with Lambda
```cpp
#include <algorithm>
#include <iostream>
#include <vector>
#include <cstdlib>

int main() {
    std::vector<int> v{3, -1, 2, -5};
    std::sort(v.begin(), v.end(), [](int a, int b){ return std::abs(a) < std::abs(b); });
    for (int x : v) std::cout << x << " ";
    std::cout << "
";
    return 0;
}
```

## Runnable Example: Captures
```cpp
#include <iostream>

int main() {
    int counter = 0;
    auto inc = [&counter]() { ++counter; };
    inc();
    inc();
    std::cout << counter << "
";
    return 0;
}
```

## Exercises
1. Use a lambda with `count_if`.
2. Capture a value by copy and mark lambda `mutable`.
3. Replace a small helper function with a lambda.
