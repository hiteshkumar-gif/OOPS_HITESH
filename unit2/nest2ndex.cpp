#include<iostream>
using namespace std;
class bank{
    public:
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
};
int main(){
    bank::account acc1(12345,1000.50);
    acc1.showAccountDetails();
    return 0;
}