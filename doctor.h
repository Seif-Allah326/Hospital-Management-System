#ifndef doctor_h
#define doctor_h
#include "employee.h"

class doctor : public employee
{
private:
    string doctor_id;
    string specialization;
    int room_number;
    static int doctors;
public:
    doctor();
    doctor(string n, string g, int a, string e, string ad, string p, string d, string q, int yoe, float s, string hd, string st, string sh, string did, string sp, int rn);
    ~doctor();
    void set_DoctorId(const string& id);
    void set_Specialization(const string& s);
    void set_RoomNumber(const int& rn);
    string get_DoctorId() const;
    string get_Specialization() const;
    int get_RoomNumber() const;
    static int get_doctors();
    void print();
};


#endif