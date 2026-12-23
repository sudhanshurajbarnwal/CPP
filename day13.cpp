#include <iostream>
using namespace std;


class Employee{
    int id;
    int salary;

    public:
        void setId(void){
            salary=1000;
            cout<<"Enter Id of Employee: ";
            cin>>id;
        }

        void getId(void){
            cout<<"The Employee Id is "<<id<<" & salary is ₹ "<<salary<<endl;
        }


};

int main(){
    // Employee prince,shruti,modi;
    // prince.setId();
    // prince.getId();

    //Array of multiple employee
    Employee cm[4];
    for (int i = 0; i < 4; i++)
    {
       cm[i].setId();
       cm[i].getId();
       
       
    }
    
    return 0;
}