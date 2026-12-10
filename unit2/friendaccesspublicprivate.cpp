#include <iostream>
using namespace std;
class employee {
    private:
    int salary;
    public:
    string name;
    employee(string n, int s){
        name = n;
        salary = s;
    }
    friend void display(employee e);
};
void display(employee e){
    cout << "Name: " << e.name << endl;
    cout << "Salary: " << e.salary << endl;
}
int main(){
    employee e1("John", 50000);
    display(e1);
    return 0;
}