#include<iostream>
using namespace std;
class employee{
    protected:
    string name;
    int id;
    public:
    employee(string n,int i):name(n),id(i){
        cout<<"Employee("<<n<<","<<i<<")\n";
    }
};
class manager:public employee{
    int level;
    public:
    manager(string n,int i,int l):employee(n,i),level(l){
        cout<<"Manager("<<n<<","<<i<<","<<l<<")\n";
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"Level: "<<level<<endl;
    }
};
int main(){
    manager m("John",101,5);
    m.display();
    return 0;
}