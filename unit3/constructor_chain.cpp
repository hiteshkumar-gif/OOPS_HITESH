#include<iostream>
using namespace std;
class Student{
    string name;
    int roll;
    public :
    Student(int r,string n){
        roll=r;
        name=n;
    }
    Student():Student(101,"Hitesh"){
        cout<<"Dedault constructor called "<<endl;

    }
    void display(){
        cout<<"Roll No."<<roll<<endl;
        cout<<"Name "<<name<<endl;
    }
};
int main (){
    Student s;
    s.display();
    return 0;
    
}