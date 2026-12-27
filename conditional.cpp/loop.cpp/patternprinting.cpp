#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter the no of row and coloms=";
    cin>>n;
    int next=1;
    for(int i=0;i<n;i++){
        for(int j=1;j<=n;j++){
             cout<<next<<"  " ;
             next++;
        } cout<<endl;
    }
    return 0;
}