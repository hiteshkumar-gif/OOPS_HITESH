#include<iostream>
using namespace std;
class Account{
    public:
    void withdraw(){ // not virtual
        cout<<"withdrawing with standard rules"<<endl;
    }
};
class savingaccount: public Account{
    public:
    void withdraw(){ // redefine account withdraw method
        cout<<"withdrawing with saving account limits"<<endl;
    }
};
int main(){
    savingaccount s;
    s.withdraw();
    Account *a=&s;
    a->withdraw(); // calls account withdraw method because it is not virtual
    return 0;
}