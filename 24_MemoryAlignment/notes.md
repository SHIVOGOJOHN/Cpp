# Memory Alignment

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Alignment affects performance and correctness on some architectures.

## Key Concepts
- `alignof(T)` gives alignment requirement.
- `alignas(N)` requests alignment.
- Padding may increase struct size.

## Common Pitfalls
- Assuming packed structs are faster.
- Misaligned access on certain platforms.

## Runnable Example: alignof and alignas
```cpp
#include <iostream>

struct alignas(16) Vec4 { float x, y, z, w; };

int main() {
    std::cout << alignof(Vec4) << "
";
    std::cout << sizeof(Vec4) << "
";
    return 0;
}
```

## Runnable Example: Layout
```cpp
#include <iostream>

struct A { char c; int i; };
struct B { int i; char c; };

int main() {
    std::cout << sizeof(A) << " " << sizeof(B) << "
";
    return 0;
}
```

## Exercises
1. Use `alignas(32)` for a cache-line struct.
2. Inspect padding by changing field order.
3. Explain alignment vs size.
