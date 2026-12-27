#include <iostream>
using namespace std;

int main() {
    int sum=0,num;
    int oddsum=0;
    cout<<"enter a number =";
    cin>>num;
    for(int i=1;i<=num;i++){
        if(i%2!=0){ 
            cout<<i<<endl;
            oddsum +=1;

        }
    }
    cout<<"odd sum ="<<oddsum<<endl;

    return 0;
}