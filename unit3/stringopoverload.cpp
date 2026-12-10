#include <iostream>
#include <cstring>

class MyString {
private:
    char str[100];
public:
    MyString(const char s[] = "") {
        std::strcpy(str, s);
    }
         
    MyString operator+(const MyString& s) {
        MyString temp;
        std::strcpy(temp.str, str);
        std::strcat(temp.str, s.str);
        return temp;
    }
         
    void display() {
        std::cout << "String: " << str << std::endl;
    }
};

int main() {
    MyString s1("Hello, ");
    MyString s2("World!");
    MyString s3 = s1 + s2;
    s3.display();
         
    return 0;
}