/*q1. print factorial of a number N*/
#include <iostream>
using namespace std;

int main() {
    int n;
    int fact=1;
    cout<<"enter the number=";
    cin>>n;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    cout<<"factorial of "<<n<<" is="<<fact<<endl;
    return 0;
}