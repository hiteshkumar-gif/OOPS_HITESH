// it is used to replace function call with actual function code it use temporay command uses and burst it and its limitation is that it not include recursive function
#include<iostream>
using namespace std;
inline int square(int x){
    return x*x;
}
int main(){
    int num =5;
    cout<<"square="<<square(num);
    return 0;
}