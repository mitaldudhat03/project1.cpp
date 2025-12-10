#include<iostream>
using namespace std;

int age = 25;

int main(){
    int age = 18;
    cout<<"age:"<<age<<endl;
    cout<<"global age:"<<::age<<endl;
}