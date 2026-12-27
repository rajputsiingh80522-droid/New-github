#include <iostream>
using namespace std;

int main() {
    int n ;
    bool isprime= true;
    cout<<"enter the number=";
    cin>>n;
    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            isprime =false;
            break;
        }
    }
    if(isprime == true){
        cout<<"given number is prime number="<<n<<endl;
    }
    else{
        cout<<"given number is no-prime number="<<n<<endl;
    }
    return 0;
}