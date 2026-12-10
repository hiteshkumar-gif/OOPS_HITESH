#include <iostream>
using namespace std;
class number {
    private:
    int value;
    public:
    number(int v){
        value = v;
    }
    friend number add(number n1, number n2);
    void display(){
        cout << "Value: " << value << endl;
    }
};
number add(number n1, number n2){
    return number(n1.value + n2.value);
}
int main(){
    number n1(10);
    number n2(20);
    number n3 = add(n1, n2);
    n3.display();
    return 0;
}