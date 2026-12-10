#include<iostream>
using namespace std;
class student{
    static int rollno;
    string name;
    public:
    student(){
        rollno++;
        cout<<"Enter name of student: ";
        cin>>name;
    }
    void display(){
        cout<<"Roll no: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
    }

};
int student::rollno=0;
int main(){
    student s1;
    s1.display();
    student s2;
    s2.display();
    return 0;       
}
    