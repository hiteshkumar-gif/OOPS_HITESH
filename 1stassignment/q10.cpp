#include <iostream>
#include <vector>
using namespace std;

class FoodItem {
    int id; string name; float price;
public:
    void set(int i, string n, float p = 99.0) { 
        id = i; name = n; price = p; 
    } // Default arg
    void updatePrice(float &newP) { price = newP; } // Reference Variable
    
    float calcPrice(int q) { return price * q; } // Overloaded 1
    float calcPrice(int q, float d) { return (price * q) - d; } // Overloaded 2
    
    void display() const;
};

void FoodItem::display() const { // Scope Resolution
    cout << id << " | " << name << " | Rs." << price << "\n";
}

int main() {
    FoodItem f1, f2;
    float newPrice = 199.0;

    f1.set(1, "Momos"); // Uses default price
    f2.set(2, "Pizza", 150.0);
    f2.updatePrice(newPrice); 

    cout << "2 Pizzas cost: Rs." << f2.calcPrice(2) << "\n";
    cout << "2 Pizzas (Rs.40 off): Rs." << f2.calcPrice(2, 40.0) << "\n\n";

    vector<FoodItem> menu = {f1, f2};
    for (auto f : menu) { // auto & range-based loop
        f.display();
    }
    return 0;
}