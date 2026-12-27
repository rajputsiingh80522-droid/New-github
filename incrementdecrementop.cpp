// a++-->> post-increment
// ++a-->> pre-increment
// a-->> post-decrement
// --a-->> pre-decrement
#include <iostream>
using namespace std;

int main() {
    int a=5;
    int b=a++; //post-increment
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl; 
    int c=++a; //pre-increment
    cout<<"a="<<a<<endl;    
     int d=a--; //post-decrement
    cout<<"a="<<a<<endl;    
    int e=--a; //pre-decrement
    cout<<"a="<<a<<endl;    
    
     return 0;
}