// find charecter lowercase or uppercase using ascii value?
// (a-->97) (z-->122) / (A-->65) (Z-->90)
#include <iostream>
using namespace std;

int main() {
    char ch ;
    cout<<"enter the charecter =";
    cin>>ch;
    if(ch>=97 && ch<=122)
    {
        cout<<"ch is lower case letter"<<endl;
    }
    else if(ch>=65 && ch<=90)
    {
        cout<<"ch is upper case letter"<<endl;
    }
    else
    {
        cout<<"ch is not a letter"<<endl;
    }
    
    return 0;
}