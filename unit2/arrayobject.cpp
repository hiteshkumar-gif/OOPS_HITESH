#include<iostream>
using namespace std;
class student{
    public:
    int roll;
    string name;
    void input(){
        cout<<"Enter roll number: ";
        cin>>roll;
        cout<<"Enter name: ";
        cin>>name;
    }
    void display(){
        cout<<"Roll number: "<<roll<<endl;
        cout<<"Name: "<<name<<endl;
    }
};
int main(){
    student s[3];
    for(int i=0;i<3;i++){
        s[i].input();
    }
    for(int i=0;i<3;i++){
        s[i].display();
    }
    return 0;
}