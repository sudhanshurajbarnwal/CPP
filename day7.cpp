#include<iostream>
using namespace std;


//Function Prototype
//type function-name(arguments);
int sum(int, int); 
//if function declare after main block then write here to further block 
//else function write before main block


// This is not swaping a & b
void swap(int a, int b){
    int temp=a;
    a=b;
    b=temp;
}

//call by refrence by pointers*
void swapPointer(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b=temp;
}

void swapRefrenceVar(int &a, int &b){
    int temp = a;
    a = b;
    b=temp;
}

int main(){
    // int int1,int2;
    // cout<<"Enter 1st No. is "<<endl;
    // cin>>int1;
    // cout<<"Enter 2nd No. is "<<endl;
    // cin>>int2;
    // cout<<"Total Sum is "<<sum(int1,int2);
    int a=4,b=6;
    cout<<"The value of a is "<<a<<" & value of b is "<<b<<endl;
    swap(a,b);//not swap
    cout<<"The value of a is "<<a<<" & value of b is "<<b<<endl;

    cout<<"======The SwapPointers*=====\n";
    int x=4,y=5;
    cout<<"The value of x is "<<x<<" & value of y is "<<y<<endl;
    swapPointer(&x, &y);
    cout<<"The value of x is "<<x<<" & value of y is "<<y<<endl;

    cout<<"======The SwapRefrenceVar=====\n";
    swapRefrenceVar(x,y);
    cout<<"The value of x is "<<x<<" & value of y is "<<y<<endl;
    return 0;

}

int sum(int a, int b){
    int c = a+b;
    return c;
}