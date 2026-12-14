#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
using namespace std;


class Student{
    protected:
    string name;
    
    public:
    void setStudent(string n){
        name = n;
    }
};

class Exam : public Student{
    protected:
    double m1;
    double m2;
    
    public:
    void setMarks(double a , double b){
        m1 = a;
        m2 = b;
    }
};

class Result : public Exam{
    public:
    void displayResult(){
       double total = m1 + m2;
       double average = total / 2.0;
       
       cout << fixed << setprecision(2);
       cout << "Name: " << name << "\n";
       cout << "Total: " << total << "\n";
       cout << "Average: " << average;
    }
    
    
};

int main(){
    double m1 , m2;
    string n;
    cin >> n >> m1 >> m2;
    Result r;
    
    
    r.setStudent(n);
    r.setMarks(m1,m2);
    
    r.displayResult();
    return 0;
}
