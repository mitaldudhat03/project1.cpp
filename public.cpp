#include<iostream>
using namespace std;

class parent{
    public:
    void display(){
        cout<<"Hello World!"<<endl;
    }
};

int main(){
     
    parent obj;
    obj.display();
}