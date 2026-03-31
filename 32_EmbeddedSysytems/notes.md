# Embedded Systems

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Embedded development focuses on resource constraints and hardware interaction.

## Key Concepts
- Prefer fixed-size buffers.
- Avoid dynamic allocation where possible.
- Use `constexpr` for compile-time configuration.
- Consider memory alignment and cache.

## Common Pitfalls
- Stack overflows with large arrays.
- Timing issues in real-time systems.

## Runnable Example: Ring Buffer
```cpp
#include <array>
#include <iostream>

class RingBuffer {
public:
    bool push(int v) {
        if (count_ == buf_.size()) return false;
        buf_[head_] = v;
        head_ = (head_ + 1) % buf_.size();
        ++count_;
        return true;
    }

    bool pop(int& out) {
        if (count_ == 0) return false;
        out = buf_[tail_];
        tail_ = (tail_ + 1) % buf_.size();
        --count_;
        return true;
    }

private:
    std::array<int, 8> buf_{};
    size_t head_{};
    size_t tail_{};
    size_t count_{};
};

int main() {
    RingBuffer rb;
    rb.push(1);
    int v = 0;
    rb.pop(v);
    std::cout << v << "
";
    return 0;
}
```

## Runnable Example: Moving Average
```cpp
#include <array>
#include <iostream>

int main() {
    std::array<int, 4> window{1, 2, 3, 4};
    int sum = 0;
    for (int x : window) sum += x;
    std::cout << (sum / 4.0) << "
";
    return 0;
}
```

## Exercises
1. Add overwrite behavior to the ring buffer.
2. Simulate a sensor stream with a fixed-size window.
3. Replace dynamic allocation with `std::array`.
