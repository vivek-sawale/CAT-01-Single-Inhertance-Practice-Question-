#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
using namespace std;


inline double celsiusToFahrenheit(double c){
    return (c * 9.0 / 5.0) + 32.0;
}

int main(){
    cout << fixed << setprecision(2);
    for(int c = 0; c <= 100; c+= 20){
        cout << c << "C = " << celsiusToFahrenheit(c) << "F\n";
    }
    return 0;
}
