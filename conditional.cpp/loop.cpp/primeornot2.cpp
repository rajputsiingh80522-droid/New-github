#include <iostream>
using namespace std;

int main() {
    int n;
    bool isprime = true;
    cout<<"enter the number =";
    cin>>n;
    for(int i=2; i*i<=n;i++){
        if(n%2==0){
            isprime = false;
            break;
        }
    } 
    if(isprime== true){
        cout<<"given number is prime= "<<n<<endl;
    }
    else{
        cout<<"given number is non-prime= "<<n<<endl;

    }
    return 0;
}