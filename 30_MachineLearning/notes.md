# Machine Learning

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Machine learning learns patterns from data. C++ is often used for performance-critical inference.

## Key Concepts
- Features and labels.
- Training vs inference.
- Normalization and scaling.
- Common models: linear regression, k-NN.

## Common Pitfalls
- Data leakage between train/test.
- Features with different scales.

## Runnable Example: Linear Regression Slope
```cpp
#include <iostream>
#include <vector>

double slope(const std::vector<double>& x, const std::vector<double>& y) {
    double sx=0, sy=0, sxy=0, sxx=0;
    for (size_t i=0;i<x.size();++i) {
        sx += x[i]; sy += y[i];
        sxy += x[i]*y[i]; sxx += x[i]*x[i];
    }
    double n = static_cast<double>(x.size());
    return (n*sxy - sx*sy) / (n*sxx - sx*sx);
}

int main() {
    std::vector<double> x{1,2,3,4};
    std::vector<double> y{2,4,6,8};
    std::cout << slope(x, y) << "
";
    return 0;
}
```

## Runnable Example: k-NN (1D)
```cpp
#include <algorithm>
#include <iostream>
#include <vector>
#include <cstdlib>

int main() {
    std::vector<int> data{1, 2, 4, 7, 9};
    int query = 6;
    std::sort(data.begin(), data.end(), [query](int a, int b){
        return std::abs(a - query) < std::abs(b - query);
    });
    std::cout << data[0] << "
"; // nearest neighbor
    return 0;
}
```

## Exercises
1. Normalize a vector to zero mean and unit variance.
2. Implement k-NN for 2D points.
3. Split data into train/test sets.
