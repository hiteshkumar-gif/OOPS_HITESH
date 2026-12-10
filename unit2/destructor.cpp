#include<iostream>
using namespace std;
class demo{
    public:
    demo(){cout<<"constructor\n";}
    ~demo(){cout<<"destructor\n";}

};
int main(){
    demo d;
}