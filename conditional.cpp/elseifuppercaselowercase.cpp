#include <iostream>
using namespace std;

int main() {
    char ch;
    cout<<"ENTER THE CHARECTER =";
    cin>>ch;
    if(ch>='a'&&ch<='z')
    {
        cout<<"ch is lower case letter"<<endl;
    }
    else if(ch>='A'&&ch<='Z')
    {
        cout<<"ch is upper case letter"<<endl;
    }
    else
    {
        cout<<"ch is not a letter"<<endl;
    }

    return 0;
}