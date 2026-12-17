#include<iostream>
using namespace std;
class Vechile{
    public:
    void info(){
        cout<<"Vechile info"<<endl;
    }
    virtual void start(){
        cout<<"Vechile started"<<endl;
    }
};
class car:public Vechile{
    public:
    void info(){
        cout<<"Car info"<<endl;
    }
    void start(){
        cout<<"Car started"<<endl;
    }
    void openDoor(){
        cout<<"Car door opened"<<endl;
    }
};
int main(){
    Vechile *v;
    car c;
    v=&c;
    v->info();
    v->start();
    //v->openDoor(); //error
    static_cast<car*>(v)->openDoor(); //type casting
    Vechile slicedVechile = c; //object slicing
    slicedVechile.info();

    return 0;
}