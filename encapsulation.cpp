#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string Name;
    int Salary;

public:
    void setSalary(int s) {
        Salary = s;
    }

    int getSalary() {
        return Salary;
    }

    void setName(string N) {
        Name = N;
    }

    string getName() {
        return Name;
    }
};

int main() {
    Employee emp;

    emp.setName("Alice");
    emp.setSalary(60000);

    cout << "Employee Name: " << emp.getName() << endl;
    cout << "Employee Salary: " << emp.getSalary() << endl;
    
    cin.get();
    return 0;
}