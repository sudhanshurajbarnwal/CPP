#include <iostream>
using namespace std;

//Forward declaration
class Complex;

class calculator{
    public:
        int add(int a, int b){
            return a + b;
        }
        int sumRealComplex(Complex,Complex);
        int sumCompComplex(Complex,Complex);
};

class Complex{
    int a,b;
    //Individually declaring function as friends
    // friend int calculator :: sumRealComplex(Complex,Complex);
    // friend int calculator :: sumCompComplex(Complex,Complex);

    // Aliter: Declaring the entire calculator class as friend
    friend class calculator;

    public:
        void setNum(int n1, int n2){
            a = n1;
            b = n2;
        }
        void printNum(){
            cout<<"Your No. is "<<a<<" + "<<b<<"i"<<endl;
        }
};

int calculator :: sumRealComplex(Complex o1, Complex o2){
    return (o1.a + o2.a);
}

int calculator :: sumCompComplex(Complex o1, Complex o2){
    return (o1.b + o2.b);
}

int main(){
    Complex c1,c2;
    c1.setNum(3,6);
    c1.printNum();

    c2.setNum(5,9);
    c2.printNum();

    calculator cal;
    int res = cal.sumRealComplex(c1,c2);
    cout<<"The sum of real part of o1 & o2 is "<<res<<endl;

    int resc= cal.sumCompComplex(c1,c2);
    cout<<"The sum of complex part of o1 & o2 is "<<resc<<endl;

    return 0;
}