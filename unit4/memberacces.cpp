#include<iostream>
using namespace std;
class Employee{
    public: string name="Neha";
    protected: double salary=50000;
    private: int pin=1234;
};
class Manager:public Employee{
    public: void show(){
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
        //cout<<"Pin: "<<pin<<endl; // This line will cause a compilation error because 'pin' is private in Employee
    }
};
int main(){
    Manager m;
    m.show();
    cout<<m.name<<endl; // This will work because 'name' is public in Employee
    //cout<<m.salary<<endl; // This line will cause a compilation error because 'salary' is protected in Employee
    //cout<<m.pin<<endl; // This line will cause a compilation error because 'pin' is private in Employee
}