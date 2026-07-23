#ifndef person_h
#define person_h
#include <string>
using namespace std;
class person
{
private:
    string Full_Name;
    string Gender;
    int Age;
    string Email;
    string Address;
    string Phone;
public:
    person(string n, string g, int a, string e, string ad, string p):
     Full_Name(n), Gender(g), Age(a), Email(e), Phone(p)
     {

     } 
     person();
     void Set_Name(const string& n);
     void Set_Gender(const string& g);
     void Set_Age(const int& a);
     void Set_Email(const string& e);
     void Set_Addreess(const string& a);
     void Set_PhoneNumber(const string& ph);
     string Get_Name() const;
     string Get_Gender() const;
     int Get_Age() const;
     string Get_Email() const;
     string Get_Address() const;
     string Get_PhoneNumber() const;
     virtual void print() = 0;
};
#endif