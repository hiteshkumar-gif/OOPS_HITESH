#include<iostream>
using namespace std;
int main(){
     int arr[]={10,20,30,40};
     int sum=0;
     for(int a:arr){
        sum+=a;
     }
     cout<<sum;
}