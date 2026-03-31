# Numerical Computation

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Numerical code requires attention to precision and stability.

## Key Concepts
- Floating point rounding error.
- Accumulation order matters.
- Use `double` for more precision.
- Iterative methods (Newton, bisection).

## Common Pitfalls
- Comparing floats for equality.
- Catastrophic cancellation.

## Runnable Example: Newton's Method
```cpp
#include <iostream>

double newton_sqrt(double x) {
    double guess = x;
    for (int i = 0; i < 10; ++i) {
        guess = 0.5 * (guess + x / guess);
    }
    return guess;
}

int main() {
    std::cout << newton_sqrt(9.0) << "
";
    return 0;
}
```

## Runnable Example: Kahan Summation
```cpp
#include <iostream>
#include <vector>

double kahan_sum(const std::vector<double>& v) {
    double sum = 0.0;
    double c = 0.0;
    for (double x : v) {
        double y = x - c;
        double t = sum + y;
        c = (t - sum) - y;
        sum = t;
    }
    return sum;
}

int main() {
    std::vector<double> v{1e16, 1.0, -1e16};
    std::cout << kahan_sum(v) << "
";
    return 0;
}
```

## Exercises
1. Implement trapezoidal integration.
2. Compare naive sum vs Kahan sum.
3. Use an epsilon for float comparison.
