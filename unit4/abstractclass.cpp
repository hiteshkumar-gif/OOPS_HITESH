#include<iostream>
using namespace std;
class Employee{
    public:
    virtual double salary()=0; //pure virtual function
    void showPay(){ cout<<"Pay"<<salary()<<endl;}
    virtual ~Employee(){} //virtual destructor
};
class FullTime:public Employee{
    public:
    double salary() override{
        return 50000;
    }
};
class contract:public Employee{
    public:
    double salary() override{
        return 20000;
    }
};
int main(){
    Employee *e1=new FullTime();
    Employee *e2=new contract();
    e1->showPay();
    e2->showPay();
    delete e1;
    delete e2;
    return 0;
}