#include <iostream>
#include <string>
#include <fstream>

using namespace std;

class Employee {
private:
    string name;
    int id;
    double salary;

public:
    Employee() {
        name = "";
        id = 0;
        salary = 0;
    }

    Employee(string name_, int id_, double salary_) {
        name = name_;
        id = id_;
        salary = salary_;
    }

    string getName() {
        return name;
    }

    int getID() {
        return id;
    }

    double getSalary() {
        return salary;
    }

    void setSalary(double newSalary) {
        salary = newSalary;
    }
}

class Manager : public Employee {
private:
    string department;

public:
    Manager() {
        Employee();
        department = "";
    };

    Manager(string name_, int id_, double salary_, string department) {
        Employee(string name_, int id_, double salary_);
        department = department_
    }

    double getSalary() {
        return Employee::getSalary() * 1.1
    };

    string getDepartment() {
        return department
    }
}

bool isValidEmployeeData(const string& name, int id, double salary) {
    if (name != "" and id > 0 and salary >= 0) { return true; }

    else { return false; };
}

void saveToFile(const Employee employees[], int size, const string& filename) {
    ofstream file(filename);
    if (!file.is_open()) {
        cout << "Error" << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        file << employees[i].getID() << " "
            << employees[i].getName() << " "
            << fixed << setprecision(2) << employees[i].getSalary() << endl;
    }
    file.close();
}


int main() {
    Employee workers[5];
    int count = 3;

    for (int i = 0; i < 3; i++) {
        string name;
        int id;
        double salary;

        cout << "Employee no. " << i << endl;
        cout << "Name: ";
        getline(cin, name);
        cout << "ID: ";
        cin >> id;
        cout << "Salary: ";
        cin >> salary;
        cin.ignore();

        if (isValidEmployeeData(name, id, salary)) {
            workers[i] = Employee(name, id, salary);
        }
        else {
            cout << "Data is incorrect" << endl;
            count -= 1;
        };
    }

    for (int i = 0; i < count; i++) {
        cout << "ID: " << workers[i].getID() << ", Name: " << workers[i].getName() << ", Salary: " << workers[i].getSalary() << endl;
    }
}