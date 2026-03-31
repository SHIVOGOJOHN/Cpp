#include <iostream>

int getUserInput(){
    int x{};
    std::cout<<"Select convertion: (1. Degrees Celcius To Farenheit and 2. Farenhiet To Degrees Celcius)"<<'\n';
    std::cin>>x;
    return x;
}

int getConversionValue(){
    int y{};
    std::cout<<'\n'<<"Enter Value:"<<'\n';
    std::cin>>y;
    return y;
}

int main(){
    int a {getUserInput()};
    int b {getConversionValue()};
    const int oneCelcius = 32.174;

    if(a==1){
        int CtoF {b*oneCelcius};
        std::cout<< "Answer(Celcius to Farenheit):"<< CtoF<<"°F";
    } else if (a==2){
        if (b==0){
            std::cout<<"Division by zero is not allowed, enter a valid value to continue";
        }else{
            int FtoC {b/oneCelcius};
            std::cout<<"Answer(Farenhiet to Celcius):"<< FtoC<<"°C";
        }
        
    } else{
        std::cout<<"Enter a valid choice (either 1 or 2) to continue";
    }
} 