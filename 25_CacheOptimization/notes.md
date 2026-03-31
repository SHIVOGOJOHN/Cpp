# Cache Optimization

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
CPU caches favor contiguous memory and predictable access patterns.

## Key Concepts
- Spatial and temporal locality.
- Prefer `vector` over `list` for sequential access.
- Struct-of-arrays vs array-of-structs.

## Common Pitfalls
- Pointer chasing through linked lists.
- Mixing hot and cold data in one struct.

## Runnable Example: Contiguous Access
```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> v(1'000, 1);
    long long sum = 0;
    for (int x : v) sum += x;
    std::cout << sum << "
";
    return 0;
}
```

## Runnable Example: Struct of Arrays
```cpp
#include <vector>

struct Particles {
    std::vector<float> x, y, z;
};

int main() {
    Particles p;
    p.x.resize(1000);
    p.y.resize(1000);
    p.z.resize(1000);
    return 0;
}
```

## Exercises
1. Compare iteration speed of `vector` vs `list`.
2. Split a struct into hot and cold parts.
3. Explain why contiguous memory is faster.
