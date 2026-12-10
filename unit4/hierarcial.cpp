#include<iostream> 
using namespace std;  
class Person { 
private:      
    string name;     
    int age; 
public:      
    void setName(string n) {         
        name = n;     
    }     
    void setAge(int a) {         
        age = a;     
    }     
    string getName() {         
        return name;     
    }     
    int getAge() {         
        return age;     
    } 
};  
class StudentInfo : public Person { 
public:     
    int rollNo;          
    void inputStudent() {         
        cout << "Enter roll number: ";         
        cin >> rollNo;     
    }          
    void showStudent() {         
        
        cout << "Name: " << getName() << endl;          
        cout << "Age: " << getAge() << endl;         
        cout << "Roll number: " << rollNo << endl;     
    } 
};  
class EmployeeInfo : public Person {
public:
    int employeeId;
    void inputEmployee() {
        cout << "Enter employee ID: ";
        cin >> employeeId;
    }
    void showEmployee() {
        cout << "Name: " << getName() << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Employee ID: " << employeeId << endl;
    }
};

int main() {     
    StudentInfo s;     
    s.setName("John");    
    s.setAge(25);      
    s.inputStudent();     
    s.showStudent();   
    EmployeeInfo e;
    e.setName("Alice");
    e.setAge(30);
    e.inputEmployee();
    e.showEmployee();       
    return 0; 
}