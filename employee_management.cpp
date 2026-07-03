#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Employee
{
    int id;
    string name;
    string department;
    double salary;
};

void addEmployee(vector<Employee> &employees)
{
    Employee emp;

    cout << "\nEnter employee ID: ";
    cin >> emp.id;
    cin.ignore();
    
    cout << "Enter employee's name: ";
    getline(cin, emp.name);

    cout << "Enter employee's department: ";
    getline(cin, emp.department);

    cout << "Enter employee's salary: ";
    cin >> emp.salary;

    employees.push_back(emp);

    cout << "\nEmployee added succcessfully!\n";

}

void displayEmployee(const vector<Employee> &employees)
{
    if (employees.empty())
    {
        cout << "\nNo employess found!\n";
        return;
    }

    cout <<"\n----------Employess List-----------\n";

    for(const Employee &emp : employees)
    {
        cout << "ID            :" << emp.id << endl;
        cout << "Name          :" << emp.name << endl;
        cout << "Department    :" << emp.department << endl;
        cout << "Salary        :" << emp.salary << endl;
        cout <<"------------------------------------\n";
    }
}


int main ()
{
    vector<Employee> employees;
    int choice;

    do
    {
        cout << "\n===== Employee Management System =====\n";
        cout << "1. Add Employee\n";
        cout << "2. Display Employees\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addEmployee(employees);
                break;
            
            case 2:
                displayEmployee(employees);
                break;

            case 3:
                cout << "\nThnak You!\n";
                break;

            deafult:
                cout << "\nInvalid Choice!" << endl;
        }

    } while (choice != 3);
    
    return 0;
    
}