#include<iostream>
using namespace std;
class sumnum{
    private:
    int a,b;
    public:
    void inputnum(){
        cout<<"enter num 1"<<endl;
        cin>>a;
        cout<<"enter num 2"<<endl;
        cin>>b;
    }
    void outputdata(){
        cout<<"sum of two numbers is "<<endl;
        cout<<a<<"+"<<b<<"="<<a+b<<endl;
    }
};
int main(){
    sumnum s1;
    s1.inputnum();
    s1.outputdata();
}