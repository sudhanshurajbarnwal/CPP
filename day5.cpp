#include <iostream>
using namespace std;

int  multi={};
int main(){
    
    for (int i = 1; i < 30; i++){
        if(i % 2==0){  
            
            continue;//skip the current number
            // break; exit the loop
        }
        cout<<i<<endl;
    }

    cout<<"======== The Pointer ========\n";
    // what is pointer? ----> data types which holds adress other data types
    int a=3;
    int* b;
    b= &a; //& ---> Address of operator
    cout<<"The address of a is "<<&a<<endl;
    cout<<"The address of a is "<<b<<endl;
    cout<<"The at address b is "<<*b<<endl;
    
    return 0;
}