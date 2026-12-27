#include <iostream>
using namespace std;

int main() {
    int i=1,sum=0,n;
    cout <<"enter the number =";
    cin>>n;
    for(;i<=n;i++){
        sum=sum+i;
    }
    cout<<"sum of all ="<<sum;
    return 0;
}