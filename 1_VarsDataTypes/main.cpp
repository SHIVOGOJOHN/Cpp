#include <iostream>

void printNull(){   // Returns no value, simply prints Null to the console
    std::cout << "Null"<<'\n';
}


int printVal(int a, int b){
    // std::cout<< a + b;
    return a + b;

}

int main(){
    const double PI {3.142}; // cannot be changed
    unsigned int w = -13; //Unsigned integers can only represent non-negative numbers
    char nm {'A'};
    int x = 5;
    int y {6};
    int z {0xF}; //Literal
    printNull();
    std::cout<< x << '\n' << y <<'\n'<< printVal(5, 6)<<'\n'<< PI<<'\n'<< w << '\n' << z<<'\n'<<nm;
    return 0;
}

