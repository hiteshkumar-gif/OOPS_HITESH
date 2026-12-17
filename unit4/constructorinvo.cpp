#include<iostream>
using namespace std;
class Employee{
    protected:
    string name;
    int id;
    public:
    Employee(string n, int i): name(n), id(i) {
        cout<<"Employee constructor called"<<endl;
    }
       
};
class Manager:public Employee{
    string dept;
    const int level;
    public:
    Manager(string n, int i, string d, int l): Employee(n, i), dept(d), level(l) {
        cout<<"Manager constructor called"<<endl;
}
void show(){
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"Department: "<<dept<<endl;
        cout<<"Level: "<<level<<endl;
    }
};
int main(){
    Manager m("Neha", 101, "HR", 2);
    m.show();
    return 0;
}