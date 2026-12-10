#include<iostream>
using namespace std;
class student{
    int id;
    public:
    student():id(98){}//default constructor
    student(int x):id(x){}//paramatised constructor
    void show(){
        cout<<id;
    }
    student(const student &s):id(s.id){}//copy constructor
    
};
int main(){
    student s;
    s.show();
    student s1{23};//it will call paramatised
    s.show();
    student s2{s1};
    s2.show();

    return 0;
}