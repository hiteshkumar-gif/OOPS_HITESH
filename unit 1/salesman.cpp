#include<iostream>
using namespace std;
class salesman{
    public:
    string salesman_name;
    int salesman_id;
    int contact_no;
    private:
    int salesman_salary;
    int perunitamount=5000;
    int product;
    int netunit;
    int insentive;
    
    public:
    void get(){
        cout<<"enter salesman name"<<endl;
        cin>>salesman_name;
        cout<<"enter salesman id"<<endl;
        cin>>salesman_id;
        cout<<"enter contact number"<<endl;
        cin>>contact_no;
        cout<<"enter salesman salary"<<endl;
        cin>>salesman_salary;
        cout<<"enter number of products sold"<<endl;
        cin>>product;
    }
    public:
    void show(){
        cout<<"salesman name is "<<salesman_name<<endl;
        cout<<"salesman id is "<<salesman_id<<endl;
        cout<<"contact number is "<<contact_no<<endl;
        cout<<"salesman salary is "<<salesman_salary<<endl;
        cout<<"number of products sold is "<<product<<endl;
    }

    void incentive(){
        int password;
        cout<<"enter password to see incentive"<<endl;
        cin>>password;
        if(salesman_id==password){
            cout<<"password is correct"<<endl;
        
        
        if(product>=0 && product<=10){
            cout<<"incentive is "<<0<<endl;
        }
        else if(product>=11 && product<=20){
            netunit=product-10;
            salesman_salary=netunit*perunitamount;
            insentive=salesman_salary*0.05;
            cout<<"incentive is "<<salesman_salary*0.05<<endl;
        }
       else if(product>=21 && product<=30){
            netunit=product-20;
            salesman_salary=netunit*perunitamount;
            insentive=salesman_salary*0.75;
            cout<<"incentive is "<<salesman_salary*0.75<<endl;
       }
         else if(product>=31 && product<=50){
                netunit=product-30;
                salesman_salary=netunit*perunitamount;
                insentive=salesman_salary*0.1;
                cout<<"incentive is "<<salesman_salary*0.1<<endl;
         }
         else{
                netunit=product-50;
                salesman_salary=netunit*perunitamount;
                insentive=salesman_salary*0.15;
                cout<<"incentive is "<<salesman_salary*0.15<<endl;
         }
         }
        else{
            cout<<"password is incorrect"<<endl;
            return;
        }
    }
   
};
int main(){
   salesman s1;
    s1.get();
    s1.show();
    s1.incentive();
}