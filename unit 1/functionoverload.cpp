#include<iostream>
using namespace std;
class demo{
    public:
    void display(){
        cout<<"no argument"<<endl;
    }
    void display(int x){
        cout<<"integer"<<x<<endl;
    }
    void display(double y){
        cout<<"double"<<y<<endl;
    }
    void add(int x,int y){
        cout<<"sum="<<x+y<<endl;
    }
    float add(float x,float y){
        return x+y;
    }
};
int main(){
    demo obj;
    obj.display();
    obj.display(4);
    obj.display(5.5);
    obj.add(3,4);
    cout<<obj.add(3.4f,4.4f);
    return 0;
}