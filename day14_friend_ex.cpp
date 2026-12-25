# include<iostream>
using namespace std;


//Forward declaration
// class Y;

// class X{
//     int data;
//     public:
//         void setValue(int value){
//             data = value;
//         }
//     friend void add(X, Y);    
// };

// class Y{
//     int num;
//     public:
//         void setValue(int value){
//             num = value;
//         }
//     friend void add(X, Y);    
// };

// void add(X o1, Y o2){
//     cout<<"Summing data of X & Y objects give me "<<o1.data + o2.num;
// }

// int main (){
//     X a1;
//     a1.setValue(5);

//     Y b1;
//     b1.setValue(10);

//     add(a1,b1);
//     return 0;
// }

// Forward declaration
class c2;

class c1{
    int val1;
    friend void exchange(c1 &, c2  &);
    public:
     void indata(int a){
        val1 = a;
     }

     void display(void){
        cout<<val1<<endl;
     }
};

class c2{
    int val2;
    friend void exchange(c1 &, c2  &);
    public:
     void indata(int a){
        val2 = a;
     }

     void display(void){
        cout<<val2<<endl;
     }
};

/* Trick to swap two numbers a & b:
temp = a;
a = b;
b = temp;
*/

//if dont use & then copy and pass else make refrence

void exchange(c1 &x, c2 &y){
    int temp;
    x.val1 = y.val2;
    y.val2 = temp;
}

int main(){
    c1 oc1;
    c2 oc2;

    oc1.indata(10);
    oc2.indata(50);

    cout<<"The value of c1 after exchanging becomes: ";
    oc1.display();

    cout<<"The value of c2 after exchanging becomes: ";
    oc2.display();
}