#include<iostream>
using namespace std;
class personalinfo{
    public:
    string name;
    int age;
public:
    void setinfo(string n, int a){
        name=n;
        age=a;
}
};
class studentinfo:public personalinfo{
    string roll_number;
public:
    void setinfo(string n, int a, string r){
        personalinfo::setinfo(n,a);
        roll_number=r;
    }
    void displayinfo(){
        cout<<"Student Name: "<<name<<", Age: "<<age<<", Roll: "<<roll_number<<endl;
    }
};
class empinfo:public personalinfo{
    string emp_id;      
public:
    void setinfo(string n, int a, string e){
        personalinfo::setinfo(n,a);
        emp_id=e;
    }
    void displayinfo(){
        cout<<"Employee Name: "<<name<<", Age: "<<age<<", EMP ID: "<<emp_id<<endl;
    }
};
class hybridinheritence:public studentinfo,public empinfo{
    string address;
public:
    void setaddress(string a){
        address=a;
    }
    void displayaddress(){
        cout<<"Address: "<<address<<endl;
    }
};
int main(){
    studentinfo s;
    empinfo e;
    s.setinfo("Hitesh",20,"S123");    
    e.setinfo("harsh",25,"E456");
    s.displayinfo();
    e.displayinfo();
    return 0;
}