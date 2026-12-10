// #include<iostream>
// #include<cstdarg>
// using namespace std;
// int sum(int count,...){
//     va_list args;
//     va_start(args,count);
//     int total=0;
//     for(int i=0;i<count;i++){
//         total+=va_arg(args,int);
//     }
//     va_end(args);
//     return total;
// }
// int main(){
//     cout<<"sum"<<sum(5,1,2,3,4,5)<<endl;
//     cout<<"sum"<<sum(4,3,2,1);
// }
#include<iostream>
#include<cstdarg>
using namespace std;
int sum(int count ,...){
    va_list ls;
    va_start(ls,count);
    int total=0;
    while(count--)
    {
        total+=va_arg(ls,int);
    }
    va_end(ls);
    return total;

}

int main(){
    cout<<"Sum is : "<<sum(3,10,20,30)<<endl;
    cout<<"Smu is : "<<sum(5,1,2,3,4)<<endl;
}