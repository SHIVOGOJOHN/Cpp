# Control Structures (C++17+)

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Control structures decide the flow of execution: conditionals, loops, and jumps.

## Key Concepts
- `if` and `switch` for branching.
- `for`, `while`, `do-while` for repetition.
- Range-based `for` to iterate containers.
- C++17 allows `if` and `switch` initializers.

## Common Pitfalls
- Off-by-one errors in loops.
- Missing `break` in `switch`.
- Signed/unsigned loop variable mismatch.

## If statements

The Syntax is as follows:

```
if (condition){
    // code
} else if(condition){
    //code
}else (condition){
    //code
}
```
Example:

```cpp
int x = 5;
if (x>10){
    std::cout << "X is greater than 10";
}else{
    std::cout<< "X is less than or equal to 10 ;
}
```

## Switch Statement
A switch statement is a control flow statement that allows a variable to be compared to a set of constants. It is used to perform different actions based on the value of a variable. The syntax of a switch statement in C++ is as follows:

```
switch (expression){
    case value 1:
        //code
        break;
    
    case value 2:
        //code
        break;

    default:
        //default statement
        break;
}

```


Example:

```cpp
int x=2;

switch(x){

    case 1:
        std::cout<<"x is 1";
        break;

    case 2:
        std::cout<<"x is 2";

    default: 
        std::cout<<"X is something else";
        break;
}

```

## Loops 

### 1. for loop

The C++ syntax:

```
for (init; condition; increment){
    //code
}

for (type var: collection){
    //code (range-based)
}
```

Example:

```cpp
for (int i=0; i<5; i++>){
    std::cout<<i<<" ";
}

for (int x: {1,2,3,4,5} ){
    std::cout<<x<<" ";
}
```











### 2. while loop

The C++ syntax:

```
while (condition) {
    // code
}
```

Example:

```cpp
int i = 0;
while (i < 5) {
    std::cout << i << " ";
    ++i;
}
```

### 3. do-while loop

The C++ syntax:

```
do {
    // code
} while (condition);
```

Example:

```cpp
int i = 0;
do {
    std::cout << i << " ";
    ++i;
} while (i < 5);
```

## Jump Statements

### break
Exits the nearest loop or switch.

### continue
Skips the current iteration and moves to the next.

### return
Exits a function immediately and optionally returns a value.

Example:

```cpp
for (int i = 1; i <= 5; ++i) {
    if (i == 3) continue;
    if (i == 5) break;
    std::cout << i << " ";
}
```

## Switch Notes

- Use `break` to avoid fallthrough.
- `default` handles unexpected values.
- In C++17, you can use a switch initializer.

Example:

```cpp
switch (int choice = 2; choice) {
    case 1: std::cout << "One"; break;
    case 2: std::cout << "Two"; break;
    default: std::cout << "Other"; break;
}
```

## Exercises
1. Print numbers 10 to 1 using a `while` loop.
2. Use `do-while` to ensure a menu runs at least once.
3. Use `continue` to skip multiples of 3 in a loop.
