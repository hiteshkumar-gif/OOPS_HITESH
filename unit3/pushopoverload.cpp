#include<iostream>
using namespace std;
class Number{
    private:
    int value;
    public:
    Number(int v){
        value=v;
    }
    Number operator+(Number n){     
        return Number(value+n.value);
    }
    void display(){
        cout<<value<<endl;
    }
};
int main(){
    Number n1(10);
    Number n2(20);
    Number n3=n1+n2;
    n3.display();
}