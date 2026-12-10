#include<iostream>
using namespace std;
class calculator{
    public:
    class add{
        public:
        int sum(int a,int b){
            return a+b;
        }
        int sum(int a,int b,int c){
            return a+b+c;
        }
        double sum(double a,double b){
            return a+b;
        }
    };
    class sub{
        public:
        int subt(int a,int b){
            return a-b;
        }
        int subt(int a,int b,int c){
            return a-b-c;
        }
        double subt(double a,double b){
            return a-b;
        }
    };
};
int main(){
    calculator::add obj;
    cout<<obj.sum(10,20)<<endl;
    cout<<obj.sum(10,20,30)<<endl;
    cout<<obj.sum(10.5,20.5)<<endl;
    
    calculator::sub obj1;
    cout<<obj1.subt(20,10)<<endl;
    cout<<obj1.subt(30,20,10)<<endl;
    cout<<obj1.subt(20.5,10.5)<<endl;
}