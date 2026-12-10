#include<iostream>
#include<string>

using namespace std;

class studentinfo {
    string name;
    int age;
    string roll_number;
public:
    void setinfo(string n, int a, string r) {
        name = n;
        age = a;
        roll_number = r;
    }
    void displayinfo() {
        cout << "Student Name: " << name << ", Age: " << age << ", Roll: " << roll_number << endl;
    }
};

class empinfo {
    string name;
    int age;
    string emp_id;
public:
    void setinfo(string n, int a, string e) {
        name = n;
        age = a;
        emp_id = e;
    }
    void displayinfo() {
        cout << "Employee Name: " << name << ", Age: " << age << ", EMP ID: " << emp_id << endl;
    }
};

class inheritance : public studentinfo, public empinfo {
    string address;
public:
    void setaddress(string a) {
        address = a;
    }
    void displayaddress() {
        cout << "Address: " << address << endl;
    }
};

int main() {
    inheritance obj;
    
    obj.studentinfo::setinfo("John", 20, "S123");
    obj.empinfo::setinfo("Doe", 30, "E456");
    obj.setaddress("123 Main St");
    
    obj.studentinfo::displayinfo();
    obj.empinfo::displayinfo();
    obj.displayaddress();
    
    return 0;
}