#include <iostream>
#include <memory>
using namespace std;

class Student {
public:
    Student() {
        cout << "Student created" << endl;
    }

    ~Student() {
        cout << "Student destroyed" << endl;
    }

    void show() {
        cout << "Hello Student" << endl;
    }
};

int main() {
    unique_ptr<Student> p = make_unique<Student>();
    p->show();
}