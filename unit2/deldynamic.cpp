#include<iostream>
using namespace std;
class Employee{
    public:
    int empid;
    string name;
    void display(){
        cout<<"Employee id: "<<empid<<endl;
        cout<<"Name: "<<name<<endl;
    }
};
int main(){
    Employee *ptr=new Employee;
    ptr->empid=101;
    ptr->name="Hitesh";
    ptr->display();
    delete ptr;
    return 0;
}