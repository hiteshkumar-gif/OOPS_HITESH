#include<iostream>
using namespace std;
class student{
    public:
    static int totalstudent;
    static void showCount(){
        cout<<"count:"<<totalstudent<<endl;
    }
};
int student::totalstudent=0;
int main(){
    student::showCount();
    return 0;
}