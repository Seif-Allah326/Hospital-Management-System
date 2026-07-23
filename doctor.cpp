#include <iostream>
#include "doctor.h"
using namespace std;


int doctor :: doctors = 0;

doctor :: doctor(): employee(), doctor_id("No ID"), specialization("No specialization"), room_number(0)
{
    doctors++;
}

doctor :: doctor(string n, string g, int a, string e, string ad, string p, string d, string q, int yoe, float s, string hd, string st, string sh, string did, string sp, int rn):
employee(n, g, a, e, ad, p, d, q, yoe, s, hd, st, sh), doctor_id(did), specialization(sp), room_number(rn)
{
    doctors++;
}

doctor :: ~doctor()
{
    doctors--;
}

void doctor :: set_DoctorId(const string& id)
{
    doctor_id = id;
}

void doctor :: set_Specialization(const string& s)
{
    specialization = s;
}

void doctor :: set_RoomNumber(const int& rn)
{
    room_number = rn;
}

string doctor :: get_DoctorId() const { return doctor_id; }

string doctor :: get_Specialization() const { return specialization; }

int doctor :: get_RoomNumber() const { return room_number; }

int doctor :: get_doctors() { return doctors; }

void doctor :: print()
{
    employee::print();
    cout << "Doctor ID: " << doctor_id << '\n';
    cout << "Specialization: " << specialization << '\n';
    cout << "Room Number: " << room_number << '\n';
}