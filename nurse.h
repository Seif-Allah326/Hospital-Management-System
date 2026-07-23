#ifndef nurse_h
#define nurse_h
#include "employee.h"

class nurse : public employee
{
private:
    string nurse_id;
    static int nurses;
public:
    nurse();
    nurse(string n, string g, int a, string e, string ad, string p, string d, string q, int yoe, float s, string hd, string st, string sh, string nid);
    ~nurse();
    void set_NurseID(const string& id);
    string get_NurseID() const;
    bool operator==(const nurse& other) const { return nurse_id == other.nurse_id; }
    static int get_nurses();
    void print();
};


#endif