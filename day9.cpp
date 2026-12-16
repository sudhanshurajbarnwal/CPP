#include <iostream>
using namespace std;


int sum(int a, int b){
    cout<<"Using Function with 2 arguments"<<endl;
    return a+b;
}

int sum(int a, int b, int c){
     cout<<"Using Function with 3 arguments"<<endl;
    return a+b+c;
}

//The volume of cylinder
int volume(double r, int h){
    return (3.14 * r * r *h);
}

//The volume of cube
int volume(int a){
    return (a*a*a);
}

//Rectangular box
int volume(int l, int b, int h){
    return (l*b*h);
}


// class employee L-21
class Employee{
    private:
        int a,b,c;
    public:
        int d,e;
    
    void setData(int a1, int b1, int c1);
    void getData(){
        cout<<"The value of a is "<<a<<endl;
        cout<<"The value of b is "<<b<<endl;
        cout<<"The value of c is "<<c<<endl;
        cout<<"The value of d is "<<d<<endl;
        cout<<"The value of e is "<<e<<endl;
    }
};

void Employee :: setData(int a1, int b1, int c1){
    a = a1;
    b = b1;
    c = c1;
}



int main(){
    cout<<"The sum of 3 & 6 is "<<sum(3,6)<<endl;
    cout<<"The sum of 3 , 6 & 7 is "<<sum(3,6,7)<<endl;
    cout<<"The volume of cuboid of 3 , 6 & 7 is "<<volume(3,6,7)<<endl;
    cout<<"The volume of cylinder of radius 3 height 6 is "<<volume(3,6)<<endl;
    cout<<"The volume of cube of side 3  is "<<volume(3)<<endl;

    
    // class employee L-21
    cout<<"========Class========\n";
    Employee meena;
    // meena.a =2; --> This will throw erroras a is private.
    meena.d =35; //if not assign value then give garbage value random number.
    meena.e =40; //if not assign value then give garbage value random number.
    meena.setData(1,2,3);
    meena.getData();


    return 0;
}