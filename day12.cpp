#include <iostream>
using namespace std;

class Employee{
    int id;
    static int count;

public:
    void setData(void){
        cout<<"Enter the Id: "<<endl;
        cin>> id;
        count++;        
    }

    void getData(void){
        cout<<"The id of employee is "<<id<<" and this is employee No. "<<count<<endl;
    }

    static void getCount(){
        // cout<<id; //throws an error
        cout<<"The value of count is "<<count<<endl;
    }
};


//count is static data member of class Employee
int Employee :: count=100; //initialise count=100 or any no.

int main(){
    Employee modi,aunty,uncle;
    modi.setData();
    modi.getData();
    Employee ::getCount();

    aunty.setData();
    aunty.getData();
    Employee ::getCount();

    uncle.setData();
    uncle.getData();
    Employee ::getCount();

    return 0;
}