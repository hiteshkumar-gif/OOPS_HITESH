#include <iostream>
#include <vector>
using namespace std;

class Book {
    int id; string name, author;
public:
    void add(int i, string n, string a = "Unknown") { id = i; name = n; author = a; } // Default Arg
    void add(int i) { id = i; name = "N/A"; author = "N/A"; } // Overloaded
    void updateAuthor(string &newA) { author = newA; } // Reference Variable
    void display() const;
};

void Book::display() const { // Scope Resolution
    cout << id << " | " << name << " | " << author << "\n";
}

int main() {
    Book b1, b2;
    string realAuthor = "Y. Kanetkar";
    
    b1.add(101, "C++ Programming", "Balagurusamy");
    b2.add(102); 
    b2.updateAuthor(realAuthor); // Update using reference

    vector<Book> lib = {b1, b2};
    for (auto b : lib) { // auto & range-based loop
        b.display();
    }
    return 0;
}