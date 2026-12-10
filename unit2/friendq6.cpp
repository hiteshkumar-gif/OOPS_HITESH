#include <iostream>
using namespace std;

class B; // Forward declaration

class A {
private:
    int x;
public:
    A() {
        x = 10;
    }
    friend void add(A, B); // Fixed parameter type 'b' to 'B'
};

class B {
private:
    int y;
public:
    B() {
        y = 20;
    }
    friend void add(A, B); // Fixed parameter type 'a' to 'A' and matched order (A, B)
};

void add(A a, B b) {
    cout << "SUM = " << a.x + b.y << endl;
}

int main() {
    A obj1;
    B obj2;
    add(obj1, obj2);
    return 0;
}
