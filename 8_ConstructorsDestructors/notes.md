# Constructors and Destructors

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Constructors initialize objects. Destructors release resources. Use RAII to manage resources safely.

## Key Concepts
- Member initializer lists.
- Default, copy, and move constructors.
- Destructor for releasing resources.
- Rule of 0/3/5.

## Common Pitfalls
- Initializing members in the body instead of initializer list.
- Manual resource management without RAII.

## Runnable Example: RAII File
```cpp
#include <fstream>
#include <string>

class Logger {
public:
    explicit Logger(const std::string& path)
        : out_(path) {}

    ~Logger() { out_.close(); }

    void log(const std::string& msg) { out_ << msg << "
"; }

private:
    std::ofstream out_;
};

int main() {
    Logger log("log.txt");
    log.log("hello");
    return 0;
}
```

## Runnable Example: Initializer List
```cpp
#include <iostream>

class Point {
public:
    Point(int x, int y) : x_(x), y_(y) {}
    void print() const { std::cout << x_ << "," << y_ << "
"; }
private:
    int x_{};
    int y_{};
};

int main() {
    Point p(2, 3);
    p.print();
    return 0;
}
```

## Exercises
1. Add a default constructor to `Point`.
2. Implement copy and move for a class with a `std::unique_ptr`.
3. Apply Rule of 0 using standard library members.
