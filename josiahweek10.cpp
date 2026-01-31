#include <iostream>
using namespace std;

class Employee {
protected:
    string firstName, initial, lastName;

public:
    Employee(string f, string i, string l)
        : firstName(f), initial(i), lastName(l) {}

    virtual double getSalary() = 0; // Pure virtual function
};

class SalaryEmployee : public Employee {
private:
    double monthlySalary;

public:
    SalaryEmployee(string f, string i, string l, double s)
        : Employee(f, i, l), monthlySalary(s) {}

    double getSalary() {
        return monthlySalary;
    }
};

class HourlyEmployee : public Employee {
private:
    int hours;
    double rate;

public:
    HourlyEmployee(string f, string i, string l, int h, double r)
        : Employee(f, i, l), hours(h), rate(r) {}

    double getSalary() {
        return hours * rate;
    }
};

int main() {
    Employee *e1 = new SalaryEmployee("Jane", "A", "Doe", 60000);
    Employee *e2 = new HourlyEmployee("Mark", "B", "Smith", 160, 500);

    cout << "Salary Employee Pay: " << e1->getSalary() << endl;
    cout << "Hourly Employee Pay: " << e2->getSalary() << endl;

    delete e1;
    delete e2;

    return 0;
}
