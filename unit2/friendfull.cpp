#include<iostream>
using namespace std;
class student{
    private:
    int marks;
    public:
    student(){
        marks=90;
    }
    friend void display(student s);
};
void display(student s){
    cout<<"marks="<<s.marks<<endl;
}
int main(){
    student p;
    display(p);
    return 0;
}