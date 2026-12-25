#include <iostream>
using namespace std;


class Complex{
    int a,b;
    public:
        void setNum(int n1, int n2){
            a = n1;
            b = n2;
        }
        //Below lines friend function is non member -sumComplex function is allowed to do anything with
        // my private parts(members)
        friend Complex sumComplex(Complex o1, Complex o2);

        void printNum(){
            cout<<"Your No. is "<<a<<" + "<<b<<"i"<<endl;
        }
};

Complex sumComplex(Complex o1, Complex o2){
    Complex o3;
    o3.setNum((o1.a + o2.a),(o1.b + o2.b));
    return o3;
}

int main(){
    Complex c1,c2,sum;
    c1.setNum(1,4);
    c1.printNum();

    c2.setNum(2,5);
    c2.printNum();

    sum = sumComplex(c1,c2);
    sum.printNum();


    return 0;
}

/* Properties of friend function
1. Not in the scope class
2. since it is not n the scope of class , it cannot be called from the object of that class c1.sumComplex()== Invalid
3. Can be invoked without the help of any object 
4. Usually contains the object as arguments. 
5. Can be declared inside public or private section of the class 
6. It cannot access the members directly by their names & need object_name.member_name to access any member.
*/ 