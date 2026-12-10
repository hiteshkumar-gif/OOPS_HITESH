#include<iostream>
using namespace std;
class student{
    public:
    int marks;
};
void display(const student &s){
    cout<<s.marks<<endl;
}
int main(){
    student st{90};//constructoe sir will tell baad me
    display(st);
}