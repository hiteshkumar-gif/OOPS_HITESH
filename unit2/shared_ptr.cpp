#include<iostream>
#include<memory>
using namespace std;
int main(){
    shared_ptr<int> ptr1= make_shared<int>(10);

    cout<<"Value: "<<*ptr1<<endl;
    cout<<"Reference count: "<<ptr1.use_count()<<endl;

    shared_ptr<int> ptr2= ptr1;
    cout<<"Refernce count after ptr2 assignment: "<<ptr1.use_count()<<endl;
    return 0;

}
