#include<iostream>
using namespace std;
void swapcallbyaddress(int *p,int *q){
    int r=*p;
    *p=*q;
    *q=r;
}
void swapcallbyvalue(int p,int q){
    int r=p;
    p=q;
    q=r;
    cout<<"call by value"<<p<<q<<endl;
}
int main(){
    int a;
    int b;
    cin>>a>>b;
    swapcallbyvalue(a,b);
    swapcallbyaddress(&a,&b);
    cout<<"callbyref"<<a<<b;
    
}
 


