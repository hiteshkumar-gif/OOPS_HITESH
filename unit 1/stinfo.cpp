#include<iostream>
using namespace std;
class studentinfo{
   private:
   string name;
   int roll_no;
   int marks;
   public:
   void set(string x,int y,int z){
       name=x;
       roll_no=y;
       marks=z;
   }
   void outputdata(){
       cout<<"name is "<<name<<endl;
       cout<<"roll number is "<<roll_no<<endl;
       cout<<"marks are "<<marks<<endl;
   }
};
int main(){
    studentinfo s1;
    s1.set("John", 123, 85);
    s1.outputdata();

}