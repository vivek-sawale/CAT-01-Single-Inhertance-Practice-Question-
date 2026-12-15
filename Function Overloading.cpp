#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
using namespace std;


class Printer{
    public:
    void print(int a){
        cout << "Integer: " << a << "\n";
    }
    
    void print(double d){
        cout << "Double: " << d << "\n";
    }
    
    void print(string s){
        cout << "String: " << s << "\n";
    }
    
    void print(int a , int b){
        cout << "Two Integer: " << a << " and " << b << "\n";
        
    }
};


int main(){
    int x , p , q;
    double y; 
    string str;
    
    cin >> x >> y >> str >> p >> q;
    
    Printer pr;
    pr.print(x);
    pr.print(y);
    pr.print(str);
    pr.print(p , q);
    
    
    return 0;
}
