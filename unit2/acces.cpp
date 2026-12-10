#include<iostream>
using namespace std;
class student{
     //if private then main block cannot access the id variable
    int id;
    public:
    void getter(int i){
        id=i;
    }
    void show(){
        cout<<id<<endl;
    }
};
int main(){
    student s;
    s.getter(101);
    s.show();
    return 0;
}