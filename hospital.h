#ifndef hospital_h
#define hospital_h
#include "patient.h"
#include "doctor.h"
#include "nurse.h"
#include <vector>
using namespace std;
class hospital
{
protected:
    map <string, doctor> Doctors;
    map <string, patient> Patients;
    map <string, nurse> Nurses;
    vector <string> doctorsid;
    vector <string> nursesid;
    vector <string> patientsid;
public:
    void add(doctor& d);
    void add(patient& p);
    void add(nurse& n);
    void remove(doctor& d);
    void remove(patient& p);
    void remove(nurse& n);
    bool Find(string& id, doctor& d);
    bool Find(string& id, patient& p);
    bool Find(string& id, nurse& n);
    void all_patients_with_id();
    void all_patients_info();
    void all_doctors_with_id();
    void all_doctors_info();
    void all_nurses_with_id();
    void all_nurses_info();
    int current_patients() const;
    int current_doctors() const;
    int current_nurses() const;
};
#endif