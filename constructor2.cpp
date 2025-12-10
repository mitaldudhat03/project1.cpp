#include<iostream>
using namespace std;

class Student{
public:
    string name;
    int age;           // Changed to int
    int salary;    // Renamed from salary
    
    // Default constructor
    Student(){
        cout << "Default constructor" << endl;
        name = "Pawan";
        age = 24;
        salary = 3846364;
    }
    
    // 2-parameter constructor
    Student(string name, int age){
        cout << "2-parameter constructor" << endl;
        this->name = name;
        this->age = age;
        this->salary = 0;  // Explicitly set
    }
    
    // 3-parameter constructor
    Student(string name, int age, int salary){
        cout << "3-parameter constructor" << endl;
        this->name = name;
        this->age = age;
        this->salary = salary;
    }
    
    void details(){
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "salary: " << salary << endl;
    }
};

int main(){

     //Student s1("Manish",25); // create object -> autometically invoke constructor

     //s1.details();

      Student s2;
      s2.details();

      Student s3("Pankaj",30,749283);
      s3.details();

 }