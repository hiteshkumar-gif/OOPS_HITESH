#include<iostream>
using namespace std;
void area(int x,int &y){
    y=x*x;
}
int main(){
    int a;
    int b;
    cin>>a;
    area(a,b);
    cout<<b;
}