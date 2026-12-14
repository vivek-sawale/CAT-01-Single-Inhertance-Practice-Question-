#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
using namespace std;


class Circle{
    protected:
    double radius;
    
    public:
    Circle(double r){
        radius = r;
    }
};

class Cylinder : public Circle{
    private:
    double height;
    
    public:
    Cylinder(double r , double h) : Circle(r){
        height = h;
    }
    
    public:
    double getVolume(){
        double Volume = (3.14 * radius * radius * height);
        return Volume;
    }
};


int main(){
    double r , h;
    cin >> r >> h;
    Cylinder c(r , h);

    cout << fixed << setprecision(2);
    cout << "Volume: " << c.getVolume();
    return 0;
}
