#include <iostream>
using namespace std;

class Student {
    int roll;
public:
    Student(int r) {
        roll = r;
        cout << "Constructor called" << endl;
    }
    ~Student() {
        cout << "Destructor called" << endl;
    }
    void display() {
        cout << "Roll = " << roll << endl;
    }
};

int main() {
    Student* ptr = new Student(101);
    ptr->display();
    delete ptr;
    return 0;
}