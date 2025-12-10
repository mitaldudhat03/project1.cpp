#include<iostream>
using namespace std;

class parent{
    private:
    string name;
    int age;

    public:
    void setdetails(string name,int age){
        this -> name = name;
        this -> age = age;
    }

    void getdetails(){
        cout<<"your name: " <<name<<endl;
        cout<<"your age: " <<age<<endl;
    }
};

int main(){
    parent obj,obj2;

    obj.setdetails("Mital",19);
    obj.getdetails();
    obj.setdetails("Nidhi",20);
    obj.getdetails();
}