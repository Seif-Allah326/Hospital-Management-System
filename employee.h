#ifndef employee_h
#define employee_h
#include "person.h"
#include <string>
using namespace std;
class employee : public person
{
private:
    string department;
    string qualification;
    int years_of_experience;
    float salary;
    string hire_date;
    string status;
    string shift;
public:
    employee();
    employee(string n, string g, int a, string e, string ad, string p, string d, string q, int yoe, float s, string hd, string st, string sh);
    ~employee();
    void set_department(const string& d);
    void set_qualification(const string& q);
    void set_yearsofexperience(const int& yoe);
    void set_salary(const float& s);
    void set_hiredate(const string& h);
    void set_status(const string& s);
    void set_shift(const string& sh);
    string get_shift() const;
    string get_department() const;
    string get_qualification() const;
    int get_yearsofexperience() const;
    float get_salary() const;
    string get_hiredate() const;
    string get_status() const;
    void print();
};


#endif