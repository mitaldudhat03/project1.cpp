#include<iostream>
using namespace std;

   class vehical{
    public:
    int srno;

    //constructor
    vehical(int srno){
        this->srno = srno;
    }

    void display(){
        cout<<"srno:"<<srno<<endl;
    }

    ~vehical(){
        cout<<"destructor is called..."<<endl;
    }
   };

   int main(){

    vehical v1(123);
    vehical v2(456);

    v1.display();
    v2.display();
    v1.display();
   }