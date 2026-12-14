#include <iostream>
#include <iomanip>

using namespace std;

int c= 10;

int main(){
    // int a,b,c;
    // cout<<"Enter 1st No: ";
    // cin>>a;
    // cout<<"Enter 2nd No: ";
    // cin>>b;
    // c= a+b;
    // cout<<"The Sum C is "<<c<<endl;
    // cout<<"The global is "<<::c;  //::var is call global variable

    cout<<"==========Build the Data Types=========="<<endl;
    float d= 34.5F;
    long double e=34.4L;
    cout<<"The size of 34.4 is "<<sizeof(34.4f)<<endl;
    cout<<"The size of 34.4 is "<<sizeof(34.4F)<<endl;
    cout<<"The size of 34.4 is "<<sizeof(34.4l)<<endl;
    cout<<"The size of 34.4 is "<<sizeof(34.4L)<<endl;
    cout<<"the value of d is "<<d<<endl<<"the value of e is "<<e<<endl;

    // Manipulators setw
    cout<<"==========Manipulators =========="<<endl;
    int x=5,y=62,z=7777;
    cout<<"The value of x without setw is "<<x<<endl;
    cout<<"The value of y without setw is "<<y<<endl;
    cout<<"The value of z without setw is "<<z<<endl;
 

    cout<<"The value of x  setw is "<<setw(4)<<x<<endl;
    cout<<"The value of y  setw is "<<setw(4)<<y<<endl;
    cout<<"The value of z  setw is "<<setw(4)<<z<<endl;


    cout<<"========== If-else =========="<<endl;
    int i=7;
    if(i<10){
        cout<<"YES, " <<i<<" is less than 10";
    } else{
        cout<<"YES, " <<i<<" is greater than 10"<<endl;
    }

    cout<<"\n========== Example 2 =========="<<endl;
    string traffic;
     cout<<"Enter traffic light color: ";
     cin>>traffic;

     if (traffic == "red") {
         cout<<"Stop"<<endl;
     } else if (traffic == "yellow") {
         cout<<"Get ready"<<endl;
     } else if (traffic == "green") {
         cout<<"Go"<<endl;
     } else {
         cout<<"Invalid traffic light color"<<endl;
     }

     cout<<"========== Swith-case =========="<<endl;
     int j=0;
     switch(j){
        case 1:{
            cout<<"1st day of week is Monday";
            break;  //only valid case print
        }
        case 2:{
            cout<<"Tuesday";
            break;
        }
        default:{
            cout<<"Invalid input";
        }
        
     }



    return 0; 
}

