/* q1. sum of all numbers from 1 to n whichi are divisible by 3*/
#include <iostream>
using namespace std;

int main() {
    int n;
    int sum=0;
    cout<<"enter the number=";
    cin>>n;
    for(int i=1;i<=n;i++){
        sum=sum+i;
    }
    if(sum%3==0){
        cout<<"this sum is divisible by 3="<<sum<<endl;

    }
    else{
        cout<<"this sum is not divisible by 3="<<sum<<endl;
    }
    return 0;
}