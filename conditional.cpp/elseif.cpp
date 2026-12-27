//else if
// if else if is used when we have multiple conditions to check.
// It allows us to check for additional conditions if the previous ones are false.
// if(condition1){
//     // code to execute if condition1 is true
// }
// else if(condition2){
//     // code to execute if condition2 is true
// }
// else{
//     // code to execute if none of the conditions are true
// }            
#include <iostream>
using namespace std;

int main() {
    float marks;
    cout<<"ENTER THE MARKS OF STUDENT =";
    cin>>marks;
    if(marks>=90){
        cout <<"A+";
    }
    else if( marks>=80 && marks<90 ){
        cout<<"B+";
    }
    else if( marks>=70 && marks<80 ){
        cout<<"C+";
    }
    else if( marks>=60 && marks<70 ){
        cout<<"D+";
    }
    else{
        cout<<"FAIL";
    }
    return 0;
}