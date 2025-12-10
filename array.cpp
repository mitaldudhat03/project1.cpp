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

    parent obj[3];

    obj[0].setdetails("Mital",20);
    obj[1].setdetails("Nidhi",21);
    obj[2].setdetails("Vaibhavi",22);
}