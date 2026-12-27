#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter the no of row and coloms=";
    cin>>n;
    int next=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
             cout<<'*';
        } cout<<endl;
    }
    return 0;
}