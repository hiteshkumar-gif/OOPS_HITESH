#include <iostream>
using namespace std;

class Celsius;

class Fahrenheit {
    float f;

public:
    Fahrenheit(float x) {
        f = x;
    }

    operator Celsius();
};

class Celsius {
    float c;

public:
    Celsius(float x) {
        c = x;
    }

    void display() {
        cout << "Celsius = " << c << endl;
    }
};

Fahrenheit::operator Celsius() {
    return Celsius((f - 32) * 5 / 9);
}

int main() {
    Fahrenheit f(100);

    Celsius c = f;

    c.display();

    return 0;
}