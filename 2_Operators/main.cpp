#include <iostream>

int main(){
    // Arithmentic
    int x{5};
    int y{2};
    int sum = x + y ;
    int product = x * y ;
    int remainder = x % y ;

    std::cout<<sum<<'\n'<<product<<'\n'<<remainder<<'\n' ;

    // Comparison
    int a = 5;
    int b = 2;

    bool isEqual {x==y};
    bool notEqual {x!=y};
    bool isGreater {x>y};

    std::cout<< "Comparison:" <<'\n'<<isEqual<<'\n'<<notEqual<<'\n'<<isGreater<<'\n' ;

    //Logical
    bool c = true;
    bool d = false;

    bool result {c && d}; //AND
    bool result2 {c || d}; //OR
    bool result3 {!c}; //NOT

    std::cout<< "Logicals:" <<'\n'<<result<<'\n'<<result2<<'\n'<<result3<<'\n' ;
    
    //Assignment
    int e = 5;
    int assignAdd {e+=2}; // here the value of e; (5+2) = 7
    int assignMul {e*=2}; // here the value of e; (7*2) = 14
    std::cout<< "Assignment:" <<'\n'<<assignAdd<<'\n'<<assignMul<<'\n'<< e ;

    //Bitwise
    int f = 5;
    int g = 3;

    int x = 5;
    int y = 3;
    int result4 = x & y;
    std::cout<< "Bitwise:" <<'\n'<<assignAdd<<'\n'<<assignMul<<'\n'<< e ;
}