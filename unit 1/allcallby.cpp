#include <iostream>
using namespace std;

class CallByValue {
public:
    void value(int x) {
        x = 10;
        cout << "Inside Value function: " << x << endl;
    }
};

class CallByReference {
public:
    void reference(int &x) {
        x = 20;
        cout << "Inside Reference function: " << x << endl;
    }
};

class CallByAddress {
public:
    void address(int *x) {
        *x = 30;
        cout << "Inside Address function: " << *x << endl;
    }
};

int main() {
    int original_x;
    cout << "Enter an integer: ";
    cin >> original_x;
    
    int x = original_x;
    
    CallByValue cv;
    cout << "\nBefore Call by Value: " << x << endl;
    cv.value(x);
    cout << "After Call by Value: " << x << endl;
    
    x = original_x;
    
    CallByReference cr;
    cout << "\nBefore Call by Reference: " << x << endl;
    cr.reference(x);
    cout << "After Call by Reference: " << x << endl;
    
    x = original_x;
    
    CallByAddress ca;
    cout << "\nBefore Call by Address: " << x << endl;
    ca.address(&x);
    cout << "After Call by Address: " << x << endl;
    
    return 0;
}