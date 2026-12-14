#include<iostream>
using namespace std;

// Variable & scope
int glo= 70;
void sum(){
    int n=5;
    int o=6;
    cout<<glo<< " is global \n";

}


int main(){
    // int glo=5;
    // glo=90;
    // int a=2;
    // int b=3, c=7;  //also create variable this method
    // //char g ="";
    // double d=2;
    // float f=2.9;
    // bool is_login=true;
    // sum();
    // cout<<glo<<" is local variable. \n";
    // cout<<a<<" is int \n" /*<<" is char \n"*/ <<d<<" is double. \n";
    // cout<<f<< " is float \n";
    // cout<<is_login<<" is bool.";

    //input output L-5

    // int num1, num2;
    // cout<<"Enter 1st No.: "; //cout for output print
    // cin>>num1; //cin for input taken

    // cout<<"Enter 2nd No.: ";
    // cin>>num2;
    // cout<<"Total sum is "<<num1+num2;
    // 

    // There are 2 types of headerfiles L-6
    // 1. System header files: It comes with the compiler
    // # includes<iostream>
    // 2. User defined header files: It is written by programmer
    // #includes "this.h" // whic files includes then available on folder else produce error
    // <<endl is create new line instead of use '\n'
    cout<<"Hello"<<endl<<"New line \n";
     int n1=10, n2=5;
     cout<<"======These are Following Operation======= \n";
     cout<<"The value of n1+n2 is "<<n1+n2<<endl;
     cout<<"The value of n1-n2 is "<<n1-n2<<endl;
     cout<<"The value of n1*n2 is "<<n1*n2<<endl;
     cout<<"The value of n1/n2 is "<<n1/n2<<endl;
     cout<<"The value of n1%2 is "<<n1%n2<<endl;
     cout<<"The value of n1++ is "<<n1++<<endl; //print a then increament
     cout<<"The value of n1-- is "<<n1--<<endl; //print a then decreament
     cout<<"The value of ++n1 is "<<++n1<<endl; //increase then print a
     cout<<"The value of --n1 is "<<--n1<<endl; ////decrease then print a

     cout<<"======These are Following Comparision Operator======= \n";
     cout<<"The value of n1<n2 is "<<(n1<n2)<<endl;
     cout<<"The value of n1>n2 is "<<(n1>n2)<<endl;
     cout<<"The value of n1==n2 is "<<(n1==n2)<<endl;
     cout<<"The value of n1<=n2 is "<<(n1<=n2)<<endl;
     cout<<"The value of n1>=n2 is "<<(n1>=n2)<<endl;
     cout<<"The value of n1!=n2 is "<<(n1!=n2)<<endl;


     cout<<"======These are Following Logical Operator======= \n";
     cout<<"The value of n1==n2 & n1<n2 is "<<((n1==n2) && (n1<n2))<<endl;






    return 0;
}
