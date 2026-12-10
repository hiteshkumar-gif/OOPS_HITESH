#include<iostream>
using namespace std;
class bank{
    private:
    class account{
        private:
        int accno;
        double balance;
        public:
        account(int number,double amount){
            accno=number;
            balance=amount;
        }
        void showAccountDetails(){
            cout<<"Account Number: "<<accno<<endl;
            cout<<"Balance: "<<balance<<endl;
        }
    };
public:
    void createAccount(){
        account customer1(101,5000000);
        customer1.showAccountDetails();
    }
};
int main(){
    bank b;
    b.createAccount();
    return 0;
}