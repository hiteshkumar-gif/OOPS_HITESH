#include <iostream>
using namespace std;

void swapValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    cout<<"after swap";
    cout<<a<<b;
}

int main()
{
    int x = 10, y = 20;
    cout<<"befire swap";
    cout << x << y << endl;

    swapValue(x, y);
    return 0;
}