#include <iostream>
using namespace std;
class student {
    private:
    int marks;
    public:
    student(int m){
        marks = m;
    }
    friend void compare(student s1, student s2);
    friend void display(student s);
};
void compare(student s1, student s2){
    if(s1.marks > s2.marks){
        cout << "Student 1 has more marks." << endl;
    } else if(s1.marks < s2.marks){
        cout << "Student 2 has more marks." << endl;
    } else {
        cout << "Both students have equal marks." << endl;
    }
}
void display(student s){
    cout << "Marks: " << s.marks << endl;
}
int main(){
    student f1(85);
    student f2(90);
    display(f1);
    display(f2);
    compare(f1, f2);
    return 0;
}