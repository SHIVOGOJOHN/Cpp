# Statistics

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Statistics helps summarize and analyze data.

## Key Concepts
- Mean, variance, standard deviation.
- Min, max, median.
- Use stable formulas for variance.

## Common Pitfalls
- Overflow in summation.
- Using population vs sample variance interchangeably.

## Runnable Example: Mean and Variance
```cpp
#include <iostream>
#include <vector>

double mean(const std::vector<double>& v) {
    double s = 0.0;
    for (double x : v) s += x;
    return s / v.size();
}

double variance(const std::vector<double>& v) {
    double m = mean(v);
    double s = 0.0;
    for (double x : v) {
        double d = x - m;
        s += d * d;
    }
    return s / v.size();
}

int main() {
    std::vector<double> v{1, 2, 3, 4};
    std::cout << mean(v) << " " << variance(v) << "
";
    return 0;
}
```

## Runnable Example: Median
```cpp
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<double> v{3, 1, 4, 2};
    std::sort(v.begin(), v.end());
    double median = (v[1] + v[2]) / 2.0;
    std::cout << median << "
";
    return 0;
}
```

## Exercises
1. Compute sample variance.
2. Implement a function to compute median for odd/even sizes.
3. Compute min and max using `std::minmax_element`.
