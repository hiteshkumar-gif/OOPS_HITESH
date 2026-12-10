#include<iostream>
using namespace std;
class Engine{
    public:
    void start(){
        cout<<"Engine started"<<endl;
    }
};
class vechile{
    public:
    void horn(){
        cout<<"Horn is working"<<endl;
    }
};
class car:public vechile{
    Engine eng;
    public:
    void drive(){
        eng.start();
        cout<<"Car is driving"<<endl;
    }
};
int main(){
    car c;
    c.horn();
    c.drive();
}