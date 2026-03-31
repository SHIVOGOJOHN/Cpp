# File I/O

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Use `<fstream>` for file streams. Streams are RAII objects.

## Key Concepts
- `std::ifstream`, `std::ofstream`, `std::fstream`.
- Check stream state with `if (stream)`.
- Use `std::getline` for lines.
- File open modes with `std::ios` flags.

## Common Pitfalls
- Forgetting to check for open success.
- Mixing formatted and line-based input without care.

## Runnable Example: Write and Read
```cpp
#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ofstream out("data.txt");
    out << "hello
" << "world
";

    std::ifstream in("data.txt");
    std::string line;
    while (std::getline(in, line)) {
        std::cout << line << "
";
    }
    return 0;
}
```

## Runnable Example: Append Mode
```cpp
#include <fstream>

int main() {
    std::ofstream out("log.txt", std::ios::app);
    out << "another line
";
    return 0;
}
```

## Exercises
1. Count lines in a file.
2. Read integers from a file and sum them.
3. Demonstrate append vs truncation.
