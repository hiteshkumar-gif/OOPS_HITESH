#include<iostream>
using namespace std;
class Person{
    public:
    Person(){
        cout<<"Person constructor called"<<endl;
    }
};
class Student :public Person{
    public:
    Student(){
        cout<<"Student constructor called"<<endl;

    }
};
int main(){
    Student s;
    return 0;
}