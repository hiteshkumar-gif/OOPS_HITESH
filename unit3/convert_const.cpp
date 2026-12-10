#include<iostream>
using namespace std;
class Distance{
    float meters;
    public:
    Distance(float m): meters(m) {}
    void show(){
        cout<<meters<<" m";
    }
};
