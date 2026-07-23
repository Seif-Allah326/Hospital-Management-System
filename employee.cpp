#include <bits/stdc++.h>
#include "employee.h"
using namespace std;

employee :: employee(): 
person(), department("No department"), qualification("No qualification"), shift("No shift"),
years_of_experience(0), salary(0.0), hire_date("No date"), status("No status")
{

}

employee :: employee(string n, string g, int a, string e, string ad, string p, string d, string q, int yoe, float s, string hd, string st, string sh):
person(n, g, a, e, ad, p), department(d), qualification(q), years_of_experience(yoe), salary(s), hire_date(hd), status(st), shift(sh)
{
    
}

employee :: ~employee() {}

void employee :: set_department(const string& d)
{
    department = d;
}

void employee :: set_hiredate(const string& hd)
{
    hire_date = hd;
}

void employee :: set_qualification(const string& q)
{
    qualification = q;
}

void employee :: set_status(const string& s)
{
    if (s != "Busy" && s != "Available" && s != "Leave")
    {
        cout << "Enter a valid status (Busy, Available, Leave): \n";
        status = "No Status";
    }
    else status = s;
}

void employee :: set_salary(const float& s)
{
    salary = s;
}

void employee :: set_yearsofexperience(const int& yoe)
{
    years_of_experience = yoe;
}

void employee :: set_shift(const string& sh)
{
    shift = sh;
}

string employee :: get_shift() const { return shift; }

string employee :: get_department() const { return department; }

string employee :: get_hiredate() const { return hire_date; }

string employee :: get_qualification() const { return qualification; }

string employee :: get_status() const { return status; }

int employee :: get_yearsofexperience() const { return years_of_experience; }

float employee :: get_salary() const { return salary; }

void employee :: print()
{
    person::print();
    cout << "Department: " << department << '\n';
    cout << "Qualification: " << qualification << '\n';
    cout << "Years Of Experience: " << years_of_experience << '\n';
    cout << "Salary: " << salary << '\n';
    cout << "Hire Date: " << hire_date << '\n';
    cout << "Status: " << status << '\n';
    cout << "Shift: " << shift << '\n';
}