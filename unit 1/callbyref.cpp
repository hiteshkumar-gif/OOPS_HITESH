#include<iostream>
using namespace std;
void swapcallbyrefernce(int &p,int &q){
    int r=p;
    p=q;
    q=r;
}

int main(){
    int a;
    int b;
    cin>>a>>b;
    swapcallbyrefernce(a,b);
    cout<<a<<b;
    
}



