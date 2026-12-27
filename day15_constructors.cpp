#include <iostream>
using namespace std;

class Complex{
    int a, b;
    public:
        // Creating a Constructor
        // Constructor is a special member function with the same as of the class.
        // It is used to initialise the objects of it's class.
        // It is automatically invoked(call) whenever object is created.

        Complex(void); //constructor declaration

        void printNum(){
            cout<<"Your Number is "<<a<<" + "<<b<<"i"<<endl;
        }
};

Complex :: Complex(void) //----> This is a default constructor s it takes no parameter
{
    a = 10;
    b = 30;
}

int main(){
    Complex c1,c2,c3;
    c1.printNum();
    c2.printNum();
    return 0;
}

// Characteristics of Constructor
/*
1. It should be declared on public section
2. They are automatically invoked whenever object is created.
3. They cannot return the value & do not return types.
4. It can have default arguments.
5. We cannot refer their address.
*/