#include <iostream>
#include "nurse.h"
using namespace std;

int nurse :: nurses = 0;
nurse :: nurse(): employee(), nurse_id("No ID")
{
    nurses++;
}

nurse :: nurse(
    string n, string g, int a, string e, string ad, string p, 
    string d, string q, int yoe, float s, string hd, string st, 
    string sh, string id): 
employee(n, g, a, e,ad, p, d, q, yoe, s, hd, st, sh), nurse_id(id)
{
    nurses++;
}

nurse :: ~nurse()
{
    nurses--;   
}



void nurse :: set_NurseID(const string& nid)
{
    nurse_id = nid;
}

string nurse :: get_NurseID() const { return nurse_id; }

int nurse :: get_nurses() { return nurses; }

void nurse :: print()
{
    employee::print();
    cout << "Nurse ID: " << nurse_id << '\n';
}