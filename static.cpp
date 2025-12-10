#include<iostream>
using namespace std;

class parent{
    public:
    string name;
    int age;
    static int salary;

    public:
    void setdetails(string name,int age){
        this->name = name;
        this->age = age;
    }

    void getdetails(){
        cout<<"your name:"<<name<<endl;
        cout<<"your age:"<<age<<endl;
        cout<<"your salary:"<<salary<<endl;
    }
};

int parent::salary = 1000;

int main(){
    parent obj[3];

    obj[0].setdetails("vaibhavi",26);
    obj[1].setdetails("Nidhi",25);
    obj[2].setdetails("Mital",24);

    obj[1].getdetails();
    obj[0].getdetails();
    obj[2].getdetails();

    cout<<"By class:"<<parent::salary<<endl;
}