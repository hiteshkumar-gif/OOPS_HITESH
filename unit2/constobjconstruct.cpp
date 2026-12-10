#include<iostream>
using namespace std;
class car{
    string brand;
public:
    car(string b){
        brand = b;
    }
    void showBrand() const{
        cout<<"Brand: "<<brand<<endl;
    }
    void changeBrand(string b){
        brand=b;
    }
};
int main(){
    const car c1("BMW");
    c1.showBrand();
   
    return 0;
}