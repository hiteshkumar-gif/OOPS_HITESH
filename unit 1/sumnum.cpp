#include<iostream>
using namespace std;
class sumnum{
    public:
    int a,b;
    public:
    void addnum(){
        cout<<a<<"+"<<b<<"="<<a+b<<endl;
    }
};
int main(){
    sumnum s1;
    s1.a=6;
    s1.b=7;
    s1.addnum();
}