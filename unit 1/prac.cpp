#include <iostream>
using namespace std;

class Math {
public:
    int add(int a, int b);           
    int subtract(int a, int b);  
    
   
    friend float simple_interest(float principal, float rate, float time);
};

int Math::add(int a, int b) {
    return a + b;
}

int Math::subtract(int a, int b) {
    return a - b;
}


float simple_interest(float principal, float rate, float time) {
    return (principal * rate * time) / 100;
}

int main() {
    Math obj;
    cout << "Addition: " << obj.add(10, 5) << endl;
    cout << "Subtraction: " << obj.subtract(10, 5) << endl;
    
    cout << "Simple Interest: " << simple_interest(1000, 5, 2) << endl;
    
    return 0;
}