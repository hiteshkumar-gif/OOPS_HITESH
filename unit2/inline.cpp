#include<iostream>
using namespace std;
class calculator{
    public:
    int square(int x);
};
inline int calculator::square(int x){
    return x*x;
}
int main(){
    calculator c;
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    cout<<"Square of "<<num<<" is: "<<c.square(num)<<endl;
    return 0;
}