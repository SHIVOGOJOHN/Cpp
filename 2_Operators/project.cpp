#include <iostream>
#include <tuple>
#include <string>

std::tuple<int, std::string, int> getUserInput(){
    int x;
    int y;
    std::string operation;
    std::cout<<"Enter value 1: \n";
    std::cin>>x;
    std::cout<<"Enter Operator(+, -, *, /, % ) \n";
    std::cin>>operation;
    std::cout<<"Enter value 2: \n";
    std::cin>>y;
    return std::make_tuple(x,operation, y);
}

int main(){
    auto[x, operation, y] = getUserInput();

    switch(operation[0]){
        case '+':
            std::cout << "Result: "  << x + y ;
            break;
        case '-':
            std::cout << "Result: "  << x - y ;
            break;
        case '*':
            std::cout << "Result: "  << x * y ;
            break;
        case '/':
            if (y != 0) {
                std::cout << "Result: " << x / y;
            } else {
                std::cout << "Error: Division by zero.";
            }
            break;
        case '%':
            std::cout << "Result: "  << x % y ;
            break;

        default:
            std::cout << "Error: Invalid operator." ;
            break;


    }
    
}