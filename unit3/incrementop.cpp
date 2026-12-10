#include <iostream>

using namespace std;

class Number {
    int x;
public:
   
    Number(int a) {
        x = a; 
    }
    
    void operator++() {
        ++x;
    }
    
    void operator++(int) {
        x++;
    }
    
    void display() {
        cout << "Value: " << x << endl;
    }
};

int main() {
    Number n(10);
    
    cout << "Initial value: ";
    n.display();
    
    ++n; 
    cout << "After prefix ++: ";
    n.display();
    
    n++; 
    cout << "After postfix ++: ";
    n.display();
    
    return 0;
}