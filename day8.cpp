#include<iostream>
using namespace std;



int product(int a,int b){
    static int c= 0;       //this is run or execute only 1 time
    //static is initialise at starting then saved latest memory
    // cout<<"initialise"<<c<<endl;
    c = c+1;
    return a*b+c;
}

inline int  multiple(int x,int y){
    return x*y;
}

float money(int money, float ir=1.04){
    return money * ir;

}

int si(int p, int r, int t){
    return (p*r*t)/100;
}

// int strlen(const char *z){

// }


int factorial(int f){
    if(f<=1){
        return 1;
    }
    return f * factorial(f-1);
}

int fib(int g){
    if(g<2){
        return g;
    }
    return (g-2) +fib(g-1);
}

int main(){
    // int a,b,x,y;
    // cout<<"Enter 1st no: ";
    // cin>>a>>x;
    // cout<<"Enter 2nd no: ";
    // cin>>b>>y;
    // cout<<"The Product of "<<a<<" & "<<b<<" is "<<product(a,b)<<endl;
    // cout<<"The multiple of "<<a<<" & "<<b<<" is "<<multiple(x,y)<<endl;
    // int m;
    // cout<<"Enter Amount: ";
    // cin>>m;
    // cout<<"The Amount of "<<m<<" with interest is "<<money(m)<<endl;
    // cout<<"For VIP: The Amount of "<<m<<" with interest is "<<money(m,1.1)<<endl;


    //simple interest
    // int p,r,t;
    
    // cout<<"Enter Amount: ";
    // cin>>p;
    // cout<<"Enter IR: ";
    // cin>>r;
    // cout<<"Enter Time: ";
    // cin>>t;
    // cout<<"Simple Interest: "<<si(p,r,t)<<endl;


    //Factorial
    cout<<"=====Factorial====="<<endl;
    int f;
    cout<<"Enter Number: ";
    cin>>f;
    cout<<"The factorial of f is "<<factorial(f)<<endl;


    //Factorial
    cout<<"=====Fibonacci series====="<<endl;
    int g;
    cout<<"Enter Number: ";
    cin>>g;
    cout<<"The Fib of g is "<<fib(g)<<endl;

    return 0;
}
