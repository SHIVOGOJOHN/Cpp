#include <iostream>

int getUserInput(){
    int x{};
    std::cout<<"Enter a value"<<'\n';
    std::cin>>x;
    return x;
}

int main(){
    // If statement
    int a {getUserInput()};

    if (a>5){
        std::cout<<"The value entered is greater than 5"<<'\n';
    }else{
        std::cout<<"The value entered is less than or equal to 5"<<'\n';
    }

    //Switch statement example 1
    int x = 0;

    switch(x){
        case 1:
            std::cout<<"x is 1";
            break;
        case 2:
            std::cout<<"x is 2";
            break;
        default:
            std::cout<<"x is something else. \n";
            break;
    }

    //Switch statement example 2
    char letter = 'a';
    switch(letter){
        case 'a': 
            std::cout<<"The letter is a. \n";
            break;
        case 'b':
            std::cout<<"The letter is b. \n";
            break;
        case 'c':
            std::cout<<"The letter is c. \n";
            break;
        default:
            std::cout<<"The latter is not a or b or c \n";
    }

    //for loop
    std::cout<<"\n Increment: \n";
    for (int i=2; i<9; i++){
        std::cout<<i<<" ";
    }

    std::cout<<"\n Range: \n";
    for (int x: {1,2,3,4,5}){
        std::cout<<x<<" ";
    }

    return 0;
}