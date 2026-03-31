# STL Algorithms

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Algorithms operate on iterator ranges, making them reusable across containers.

## Key Concepts
- Iterators provide a uniform interface.
- Algorithms are in `<algorithm>` and `<numeric>`.
- Use lambdas for custom behavior.

## Common Pitfalls
- Using invalidated iterators.
- Misunderstanding `remove` (it doesn't erase).

## Runnable Example: Sort and Find
```cpp
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> v{5, 2, 8, 1};
    std::sort(v.begin(), v.end());
    auto it = std::find(v.begin(), v.end(), 5);
    std::cout << (it != v.end()) << "
";
    return 0;
}
```

## Runnable Example: Transform and Accumulate
```cpp
#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::vector<int> v{1, 2, 3};
    std::vector<int> out(v.size());
    std::transform(v.begin(), v.end(), out.begin(), [](int x){ return x * x; });
    int sum = std::accumulate(out.begin(), out.end(), 0);
    std::cout << sum << "
";
    return 0;
}
```

## Exercises
1. Remove odd numbers using `remove_if` and `erase`.
2. Count elements > 10 using `count_if`.
3. Use `partition` to group even/odd numbers.
