#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
using namespace std;


class Person{
    public:
    string name;


void showPerson(){
    cout << "Name: " << name << "\n";
   }
};

class Employee : public Person{
    public:
    double salary;


void showEmployee(){
    cout << "Salary: " <<  salary << "\n";
  }
};

class Manager : public Employee{
    public:
    int teamSize;


void showManager(){
    cout << "Team Size: " << teamSize << "\n";
   }
}; 


int main(){
    Manager m;
    cin >> m.name >> m.salary >> m.teamSize;
    
    m.showPerson();
    m.showEmployee();
    m.showManager();

    return 0;
}
