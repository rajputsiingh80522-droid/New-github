#include <iostream>
using namespace std;

int main() {
    int t,i,n;
    cout<<"ENTER THE TABALE WHO WANTS TO PRINT =";
    cin >> t;
    n=t;
    i=1;
    while(i<=10){
    cout<<n<<"*"<<i<<"="<<t*i<<endl;
    i++;}
    return 0;
}