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
   void output_name(){
       cout<<"name is "<<name<<endl;
      
   }
    void output_roll_no(){
         cout<<"roll number is "<<roll_no<<endl;
    }
    void output_marks(){
         cout<<"marks are "<<marks<<endl;
    }
};
int main(){
    studentinfo s1;
    s1.set("John", 123, 85);
    s1.output_name();
    s1.output_roll_no();
    s1.output_marks();

}