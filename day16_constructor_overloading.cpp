#include<iostream>
using namespace std;

class Complex{
    int a,b;
    public:
        Complex(){
            a=0;
            b=0;
        }
        Complex(int x,int y){
            a=x;
            b=y;
        }

        Complex(int x){
            a = x;
            b = 0;
        }

        void PrintNumber(){
            cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;

        }
};

// L-32
class Simple{
    int data1, data2, data3;
    public: 
        Simple(int a, int b, int c){
             data1 = a;
             data2 = b;
             data3 = c;
        }

        void printData();
       
};

void Simple :: printData(){
    cout<<"The value of data1 , data2 & data3 is "<<data1<<" , "<<data2<<" & "<<data3;
}

int main(){
    // Complex c1(4,6);
    // c1.PrintNumber();

    // Complex c2(5);
    // c2.PrintNumber();

    // Complex c3;
    // c3.PrintNumber();

    // L-32
    Simple s(12,13,7);
    s.printData();


    return 0;
}