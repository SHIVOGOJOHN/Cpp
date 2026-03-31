# Bit Manipulation

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Bit operations are used for flags, masks, and low-level programming.

## Key Concepts
- Bitwise operators: `& | ^ ~ << >>`.
- Masks for set/clear/toggle.
- Use `std::bitset` for readability.

## Common Pitfalls
- Shifting by negative or too-large amounts is undefined.
- Using signed types for bit shifts.

## Runnable Example: Masking
```cpp
#include <iostream>
#include <cstdint>

int main() {
    std::uint8_t bits = 0b00001100;
    bool bit2 = (bits & (1u << 2)) != 0;
    bits |= (1u << 0);   // set bit 0
    bits &= ~(1u << 3);  // clear bit 3
    std::cout << bit2 << " " << static_cast<int>(bits) << "
";
    return 0;
}
```

## Runnable Example: std::bitset
```cpp
#include <bitset>
#include <iostream>

int main() {
    std::bitset<8> b{0b10101010};
    std::cout << b.count() << "
"; // number of set bits
    return 0;
}
```

## Exercises
1. Write a function to test a bit.
2. Toggle a bit using XOR.
3. Count set bits without `bitset`.
