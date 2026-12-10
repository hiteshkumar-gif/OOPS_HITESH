#include<iostream>
using namespace std;
class student{
    public:
    int rollno;
    string name;
    void display(){
        cout<<"Roll no: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
    }
};
int main(){
    student s ;
    // s.rollno=1;
    // s.name="Hitesh";
    student *ptr=&s;
    ptr->rollno=2;
    ptr->name="Kumar";
    ptr->display();
    return 0;
}