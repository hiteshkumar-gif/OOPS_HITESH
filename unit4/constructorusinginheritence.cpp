#include<iostream>
using namespace std;

class building {
public:
    building() {
        cout<<"1. foundation is built"<<endl;
    }
    ~building() {
        cout<<"4. foundation removed"<<endl;
    }
};

class house : public building {
public:
    house() {
        cout<<"2. house is built"<<endl;
    }
    ~house() {
        cout<<"3. house is removed"<<endl;
    }
};

int main() {
    building b;
    house h;
    return 0;
}