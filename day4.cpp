#include <iostream>
using namespace std;

int main(){
    /* LOOPS & Types of LOOPS 
        1. For LOOP
        2. While LOOP
        3. do-while LOOP
    */

    for(int i=0; i<10; i++){
        cout<<i<<endl;
    }
    // Table of 5
    for(int i=1; i<=10; i++){
        cout<<5<<" X "<<i<<" = "<<5*i<<endl;
    }

    // 2. While LOop
    int i=1;
    while(i<10){
        cout<<i<<endl;
        i++;
    }

    // 3. do-while
    cout<<"========do-while Loop========\n";
    int j=0;
    do{
        cout<<j<<endl;
        j++;
    }while(false); //if true then start infinite loop

    return 0;
}