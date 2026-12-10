#include <iostream>
using namespace std;
class student
{
private:
    int roll;
    string name;
    float marks;

public:
    student() : roll(98), name("John"), marks(85.5) {}                // default constructor
    student(int r, string n, float m) : roll(r), name(n), marks(m) {} // paramatised constructor
    void show()
    {
        cout << "Roll: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
    student(const student &s) : roll(s.roll), name(s.name), marks(s.marks) {} // copy constructor
};
int main()
{
    student s;
    s.show();
    student s1{23, "Alice", 92.5}; // it will call paramatised
    s1.show();
    student s2{s1};
    s2.show();

    return 0;
}