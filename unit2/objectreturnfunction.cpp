#include<iostream>
using namespace std;
class point{
    public:
    int x,y;
};
point createpoint(int a,int b){
    return point{a,b};
}
int main(){
    point p=createpoint(10,20);
    cout<<"x: "<<p.x<<endl;
    cout<<"y: "<<p.y<<endl;
    return 0;
}