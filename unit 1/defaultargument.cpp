#include<iostream>
using namespace std;
void interest(float amount,float rate = 8.5){ // we are setting here default value it is only the advanatge to not to get garbage value
    //as if i give example then like in bank the interst rate is constant so they fix it by keeping the interst constant by using default value it is basically concept of it
    float si;
    si=(amount*rate)/100;
    cout<<"simple interest"<<si<<endl;
}
int main(){
    interest(10000);
    interest(1000.56);
}