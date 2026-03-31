# STL Containers

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
The STL provides container classes for storing data.

## Key Concepts
- Sequence containers: `vector`, `deque`, `list`, `array`.
- Associative containers: `set`, `map`, `unordered_set`, `unordered_map`.
- Complexity tradeoffs and iterator invalidation.

## Common Pitfalls
- Using `list` when `vector` is better.
- Invalidated iterators after insert/erase.

## Runnable Example: Vector and Map
```cpp
#include <iostream>
#include <vector>
#include <map>

int main() {
    std::vector<int> v{1, 2, 3};
    std::map<std::string, int> count;
    count["apple"]++;
    count["banana"] += 2;
    std::cout << v.size() << " " << count["banana"] << "
";
    return 0;
}
```

## Runnable Example: Unordered Map
```cpp
#include <iostream>
#include <unordered_map>

int main() {
    std::unordered_map<int, std::string> m;
    m[1] = "one";
    m[2] = "two";
    std::cout << m[2] << "
";
    return 0;
}
```

## Exercises
1. Count word frequency in a sentence.
2. Use `std::deque` as a queue.
3. Compare lookup time in `map` vs `unordered_map`.
