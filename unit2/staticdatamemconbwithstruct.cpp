#include<iostream>
using namespace std;
class Employee{
    static int alivecount;
public:
    Employee(){
        alivecount++;
        cout<<"Employee created. Total alive: "<<alivecount<<endl;
    }
    ~Employee(){
        alivecount--;
        cout<<"Employee destroyed. Total alive: "<<alivecount<<endl;
    }
};
int Employee::alivecount=0;
int main(){
    Employee e1;
    {
        Employee e2;
        Employee e3;
    }
    cout<<"Back in main()"<<endl;
    return 0;
}
/*
constructor does++ --because anow object being created
destructor does-- --because anow object being destroyed
both use the same static member variable ,so the count stay accurate across all objects-
this is only possible because static member are shared 

concept one line defination
static data member:single variable shared by all object
static memeber function: class level function,callable without an object
const object: an object of a class that cannot be modified after creation
const function: a function that cannot modify the object it is called on*/