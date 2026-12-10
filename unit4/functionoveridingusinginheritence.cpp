#include<iostream>
using namespace std;
class employee{
    public:
    double getSalary(){
        return 30000;
    }
};
class Manager:public employee{
    public:
    double getSalary(){
        return employee::getSalary()+5000;
    }
};
int main(){
    employee e;
    Manager m;
    cout<<"Employee Salary: "<<e.getSalary()<<endl;
    cout<<"Manager Salary: "<<m.getSalary()<<endl;
    cout<<m.employee::getSalary()<<endl;
}