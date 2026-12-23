#include <iostream>
using namespace std;

// complex no.

class Complex
{
    int a;
    int b;

public:
    void setData(int v1, int v2)
    {
        a = v1;
        b = v2;
    }

    void setDataBysum(Complex o1, Complex o2)
    {
        a = o1.a + o2.a;
        b = o1.b + o2.b;
    }

    void printNum(){
        cout<<"Your complex no. is "<<a<<" + "<<b<<"i"<<endl;
    }
};

int main()
{
    Complex c1,c2,c3;
    c1.setData(1,3);
    c1.printNum();

    c2.setData(3,6);
    c2.printNum();

    c3.setDataBysum(c1,c2);
    c3.printNum();
    return 0;
}