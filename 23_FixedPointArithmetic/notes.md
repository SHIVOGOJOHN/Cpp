# Fixed-Point Arithmetic

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Fixed-point stores fractional values as integers with a scaling factor.

## Key Concepts
- Scale factor defines precision.
- Multiplication requires rescaling.
- Useful for embedded and finance.

## Common Pitfalls
- Overflow when multiplying large values.
- Forgetting to rescale after multiplication.

## Runnable Example: Fixed-Point Add
```cpp
#include <iostream>

constexpr int SCALE = 100; // 2 decimal places

int to_fixed(double x) { return static_cast<int>(x * SCALE + 0.5); }
double to_float(int fx) { return fx / static_cast<double>(SCALE); }

int main() {
    int a = to_fixed(1.25);
    int b = to_fixed(2.50);
    int sum = a + b;
    std::cout << to_float(sum) << "
";
    return 0;
}
```

## Runnable Example: Fixed-Point Multiply
```cpp
#include <iostream>

constexpr int SCALE = 100;

int mul_fixed(int a, int b) {
    long long prod = static_cast<long long>(a) * b;
    return static_cast<int>(prod / SCALE);
}

int main() {
    int a = 150; // 1.50
    int b = 200; // 2.00
    std::cout << mul_fixed(a, b) << "
"; // 3.00 -> 300
    return 0;
}
```

## Exercises
1. Implement fixed-point division.
2. Represent money in cents and compute totals.
3. Add overflow checks to multiplication.
