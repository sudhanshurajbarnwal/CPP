#include <iostream>
using namespace std;

// L-14
typedef struct employee { //typedef use for create shortuct ep or any name  instead of employee
       int eId;
       char favChar;
       float salary;
     }ep; //ep shortcut instead of employee
     



union money{
        int rice;
        char car;
        float pounds;
    };
int main(){
    // Array L-13
    cout<<"<-------L-13------->"<<endl;
    cout<<"=====Array Initialise with value=====\n";
    int marks[4]={12,24,36,48}; 
    //[4] is size of array set or [] blanks then no limits array size

    cout<<marks[0]<<endl;
    cout<<marks[1]<<endl;
    cout<<marks[2]<<endl;

    cout<<"===== Array Initialise First then Assign value by indexing =====\n";
    int mathMarks[]={};
    mathMarks[0]=10;
    mathMarks[1]=20;
    mathMarks[2]=30;
    mathMarks[3]=40;
    cout<<mathMarks[0]<<endl;
    cout<<mathMarks[1]<<endl;
    cout<<mathMarks[2]<<endl;
    cout<<mathMarks[3]<<endl;

    cout<<"===== Array Indexing Value Print by For LOOps =====\n";
    for (int i = 0; i < 4; i++){
        cout<<"The Math Marks is idx "<<i <<" "<<mathMarks[i]<<endl;
    }
    
    cout<<"===== Array Indexing Value Print by While LOOps =====\n";
    int l=0;
    while(l<4){
        cout<<"The Math Marks is idx "<<l <<" "<<mathMarks[l]<<endl;
        l++;
    }

    //Pointers & Arrays
    cout<<"=====THE POINTERS AND ARRAYS====="<<endl;
    int* p =marks;
    cout<<*(p++)<<endl;
    cout<<*(++p)<<endl;

    cout<<"<-------L-14------->"<<endl;

     employee rohan; //ep use instead of employee
     ep sohan;
     sohan.eId=77;
     rohan.eId=5;
     rohan.favChar='c';
     rohan.salary=1000;

     cout<<"The Employee ID is "<<rohan.eId<<endl;
     cout<<"The Employee favChar is "<<rohan.favChar<<endl;
     cout<<"The Employee salary is "<<rohan.salary<<endl;
     cout<<"The sohan Employee ID is "<<sohan.eId<<endl;


    //  Union & Enum
    cout<<"===== UNION ====="<<endl;
    union money m1;
    m1.rice =34;
    m1.car='c';
    cout<<m1.rice<<endl; //any one data given 
    cout<<m1.car<<endl; //any one data given

    cout<<"===== ENUM ====="<<endl;
    enum Meal{ breakfast,lunch,dinner};
    cout<<breakfast<<endl;
    cout<<lunch<<endl;
    cout<<dinner<<endl;
    Meal m2 =breakfast;
    cout<<m2<<endl;
    cout<<(m2==0);

    return 0;
}