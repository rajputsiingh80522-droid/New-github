#include <iostream>
using namespace std;

int main() {
     int n;
    cout<<"enter the no of row and coloms=";
    cin>>n;
    int next=1;
    for(int i=n;i>=0;i--){
        for(int j=i+1;j>0;j--){
             cout<<'*';
        } cout<<endl;
    }
    return 0;
}