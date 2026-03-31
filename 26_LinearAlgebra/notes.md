# Linear Algebra

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Linear algebra operations are common in graphics, physics, and ML.

## Key Concepts
- Vectors and matrices.
- Dot product and matrix multiply.
- Libraries like Eigen or Blaze for performance.

## Common Pitfalls
- Dimension mismatch.
- Numerical stability with floats.

## Runnable Example: Dot Product
```cpp
#include <iostream>
#include <vector>

double dot(const std::vector<double>& a, const std::vector<double>& b) {
    double s = 0.0;
    for (size_t i = 0; i < a.size(); ++i) s += a[i] * b[i];
    return s;
}

int main() {
    std::vector<double> a{1, 2, 3};
    std::vector<double> b{4, 5, 6};
    std::cout << dot(a, b) << "
";
    return 0;
}
```

## Runnable Example: 2x2 Matrix Multiply
```cpp
#include <array>
#include <iostream>

using Mat2 = std::array<std::array<double, 2>, 2>;

Mat2 mul(const Mat2& A, const Mat2& B) {
    Mat2 C{};
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            C[i][j] = 0.0;
            for (int k = 0; k < 2; ++k) C[i][j] += A[i][k] * B[k][j];
        }
    }
    return C;
}

int main() {
    Mat2 A{{{1,2},{3,4}}};
    Mat2 B{{{5,6},{7,8}}};
    Mat2 C = mul(A,B);
    std::cout << C[0][0] << "
";
    return 0;
}
```

## Exercises
1. Implement vector normalization.
2. Implement 3x3 matrix multiply.
3. Add a matrix transpose function.
