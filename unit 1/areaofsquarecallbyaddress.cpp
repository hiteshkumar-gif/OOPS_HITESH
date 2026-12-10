#include<iostream>
using namespace std;
void square(int x,int *y){
    *y=x*x;
}
int main(){
    int a;
    int p;
    cin>>a;
    square(a,&p);
    cout<<p;
}