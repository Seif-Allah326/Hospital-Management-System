#include "person.h"
#include <iostream>
using namespace std;


person::person(): Full_Name("No Name"), Gender("No Gender"), Age(0), Email("No Email"), Phone("No Phone Number")
{

}

void person::Set_Name(const string &n)
{
    if (n.length() == 0)
    {
        cout << "Enter a valid Name!\n";
    }
    else Full_Name = n;
}

void person::Set_Gender(const string &g)
{
    if (g != "Male" && g != "Female")
    {
        cout << "Please, enter a valid sex!\n";
    }
    else Gender = g;
}

void person::Set_Age(const int &a)
{
    if (a <= 0)
    {
        cout << "Enter a valid age.\n";
    }
    Age = a;
}

void person::Set_Email(const string &e)
{
    int valid = e.find("@gmail.com");
    if (e.length() == 0 || valid == string::npos)
    {
        cout << "Enter a valid Email that ends with @gmail.com\n";
    }
    else Email = e;
}

void person::Set_Addreess(const string &a)
{
    if (a.length() == 0)
    {
        cout << "Enter a valid Address!\n";
    }
    else Address = a;
}

void person::Set_PhoneNumber(const string &ph)
{
    if (ph.length() == 0) cout << "Enter a valid phone number!\n";
    else Phone = ph;
}

string person::Get_Name() const
{
    return Full_Name;
}

string person::Get_Gender() const
{
    return Gender;
}

int person::Get_Age() const
{
    return Age;
}

string person::Get_Email() const
{
    return Email;
}

string person::Get_Address() const
{
    return Address;
}

string person::Get_PhoneNumber() const
{
    return Phone;
}

void person::print()
{
    cout << "Full Name: " << Full_Name << '\n';
    cout << "Gender: " <<  Gender << '\n';
    cout << "Age: " <<  Age << '\n';
    cout << "Email: " <<  Email << '\n';
    cout << "Address: " <<  Get_Address() << '\n';
    cout << "Phone: " << Phone << '\n';
}