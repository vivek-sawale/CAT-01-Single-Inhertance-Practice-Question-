#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
using namespace std;


class Product{
    private:
    double price;
    int quantity;
    
    public: 
    void setProduct(double p , int q){
        price = p;
        quantity = q;
    }
    
    double getBaseTotal(){
        return price * quantity;
    }
};

class DiscountedOrder : public Product{
    private:
    double discountPercent;
    
    public:
    void setDiscount(double d){
        discountPercent = d;
    }
    
    double getFinalAmount(){
        double FinalAmount = (getBaseTotal() * (1.0 - discountPercent / 100.0));
        return FinalAmount;
    }
};


int main(){
    DiscountedOrder h;
    double p , d;
    int q;
    cin >> p >> q >> d;
    
    h.setProduct( p , q);
    h.setDiscount(d);
    cout << fixed << setprecision(2);
    cout << "Final Amount: " << h.getFinalAmount();
    return 0;
}
