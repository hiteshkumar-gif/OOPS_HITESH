#include<iostream>
using namespace std;
class employee{
    public:
    string employee_name;
    int employee_id;
    string employee_post;
    float employee_salary;
    float DA;
    float GS;
    float HR;
    float NS;
    float PF;
    void get(){
        cout<<"enter employee name"<<endl;
        cin>>employee_name;
        cout<<"enter employee id"<<endl;
        cin>>employee_id;
        cout<<"enter employee post"<<endl;
        cin>>employee_post;
        cout<<"enter employee salary"<<endl;
        cin>>employee_salary;
    }
    void show(){
        cout<<"employee name is "<<employee_name<<endl;
        cout<<"employee id is "<<employee_id<<endl;
        cout<<"employeepost is "<<employee_post<<endl;
    }
    void salary(){
        if(employee_salary<5000){
            cout<<"net salary is "<<employee_salary<<endl;
        }
        else if(employee_salary>=5000 || employee_salary<10000){
            DA=employee_salary*0.025;
            HR=employee_salary*0.02;
            GS=employee_salary+DA+HR;
            cout<<"DA is"<<DA<<endl;
            cout<<"HR is"<<HR<<endl;
            cout<<"gross salary is"<<GS<<endl;
        }
        else if(employee_salary>=10000 || employee_salary<25000){
            DA=employee_salary*0.035;
            HR=employee_salary*0.03;
            GS=employee_salary+DA+HR;
            cout<<"DA is"<<DA<<endl;
            cout<<"HR is"<<HR<<endl;
            cout<<"gross salary is"<<GS<<endl;
        }
        else if(employee_salary>=25000 || employee_salary<50000){
            DA=employee_salary*0.05;
            HR=employee_salary*0.045;
            GS=employee_salary+DA+HR;
            cout<<"DA is"<<DA<<endl;
            cout<<"HR is"<<HR<<endl;
            cout<<"gross salary is"<<GS<<endl;
        }
        else{
            DA=employee_salary*0.075;
            HR=employee_salary*0.07;
            GS=employee_salary+DA+HR;
            cout<<"DA is"<<DA<<endl;
            cout<<"HR is"<<HR<<endl;
            cout<<"gross salary is"<<GS<<endl;

        }
    }
    void netsalary(){
        if(GS<=20000 || GS>50000){
            
            PF=1250;
            cout<<"PF minus"<<PF<<endl;
            NS=GS-PF;
            cout<<"net salary is "<<NS<<endl;
        }
        else{
            PF=3650;
            cout<<"PF minus"<<PF<<endl;
            NS=GS-PF;
            cout<<"net salary is "<<NS<<endl;
        }
        
    }
   
};
int main(){
    employee obj;
    obj.get();
    obj.show();
    obj.salary();
    obj.netsalary();

   
}