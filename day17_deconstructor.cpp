#include<iostream>
using namespace std;

// Destructor never takes an argument nor does it return any values.
int count = 0;
class num{
    
    public:
        num(){
            ::count++; //::scope for global if count variable in class then direct use
            cout<<"This is time when constructor is called for object number"<<::count<<endl;

        }

        // deconstructor
        ~num(){
            ::count--;
            cout<<"This is time when Deconstructor is called for object number"<<::count<<endl;

        }
};

int main(){
    cout<<"We are inside our main function"<<endl;
    cout<<"Creating first object n1"<<endl;
    num n1;
    {
        cout<<"Entering this block"<<endl;
        cout<<"Creating two more objects"<<endl;
        num n2, n3;
        cout<<"Exiting this block"<<endl;
    }
    cout<<"Back to main"<<endl;
    return 0;
}
