#include <iostream>
using namespace std;

class Student {
    static int count;

public:
    Student() {
        count++;
        cout << "Object created. Count = "
             << count << endl;
    }

    ~Student() {
        count--;
        cout << "Object destroyed. Count = "
             << count << endl;
    }

    static int getCount() {
        return count;
    }
};

int Student::count = 0;

int main() {
  
        cout << "Active objects = "
             << Student::getCount() << endl;
 
}