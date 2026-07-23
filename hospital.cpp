#include <bits/stdc++.h>
#include "hospital.h"
using namespace std;


void hospital::add(patient& p)
{
    if (p.get_PatientID() != "No Patient ID")
        Patients[p.get_PatientID()] = p;
    patientsid.push_back(p.get_PatientID());
}

bool hospital::Find(string& id, patient& p)
{
    patient s = Patients[id];
    if (s.get_PatientID() == "No Patient ID")
        return false;
    p = s;
    return true;
}

void hospital::remove(patient& p)
{
    Patients.erase(p.get_PatientID());
    auto it = find(patientsid.begin(), patientsid.end(), p.get_PatientID());
    if (it != patientsid.end()) patientsid.erase(it);
    else cout << "Patient Is Not Found!\n";
}

void hospital::add(doctor& d)
{
    if (d.get_DoctorId() != "No ID")
        Doctors[d.get_DoctorId()] = d;
    doctorsid.push_back(d.get_DoctorId());
}

bool hospital::Find(string& id, doctor& d)
{
    doctor s = Doctors[id];
    if (s.get_DoctorId() == "No ID")
        return false;
    d = s;
    return true;
}

void hospital::remove(doctor& d)
{
    Doctors.erase(d.get_DoctorId());
    auto it = find(doctorsid.begin(), doctorsid.end(), d.get_DoctorId());
    if (it != doctorsid.end()) doctorsid.erase(it);
    else cout << "Doctor Is Not Found!\n";
}

void hospital::add(nurse& n)
{
    if (n.get_NurseID() != "No ID")
    Nurses[n.get_NurseID()] = n;
    nursesid.push_back(n.get_NurseID());
}

bool hospital::Find(string& id, nurse& n)
{
    nurse s = Nurses[id];
    if (s.get_NurseID() == "No ID")
    return false;
    n = s;
    return true;
}

void hospital::remove(nurse& n)
{
    Nurses.erase(n.get_NurseID());
    auto it = find(nursesid.begin(), nursesid.end(), n.get_NurseID());
    if (it != nursesid.end()) nursesid.erase(it);
    else cout << "Nurse Is Not Found!\n";
}

int hospital::current_nurses() const{ return nurse::get_nurses(); }

int hospital::current_doctors() const{ return doctor::get_doctors(); }

int hospital::current_patients() const{ return patient::get_patients(); }

void hospital::all_doctors_with_id()
{
    cout << "Name: ID\n";
    for (int i = 0; i < doctorsid.size(); i++)
    {
        cout << "Dr. " << Doctors[doctorsid[i]].Get_Name() << ": " << doctorsid[i] << '\n';
    }
}

void hospital::all_doctors_info()
{
    for (int i = 0; i < doctorsid.size(); i++)
    {
        cout << "Doctor no." << i + 1 << " information: \n";
        Doctors[doctorsid[i]].print();
    }
}

void hospital::all_patients_with_id()
{
    cout << "Name: ID\n";
    for (int i = 0; i < patientsid.size(); i++)
    {
        cout << "Mr/Mrs. " << Patients[patientsid[i]].Get_Name() << ": " << patientsid[i] << '\n';
    }
}

void hospital::all_patients_info()
{
    for (int i = 0; i < patientsid.size(); i++)
    {
        cout << "Patient no." << i + 1 << " information: \n";
        Patients[patientsid[i]].print();
    }
}

void hospital::all_nurses_with_id()
{
    cout << "Name: ID\n";
    for (int i = 0; i < nursesid.size(); i++)
    {
        cout << "Nr. " << Nurses[nursesid[i]].Get_Name() << ": " << nursesid[i] << '\n';
    }
}

void hospital::all_doctors_info()
{
    for (int i = 0; i < nursesid.size(); i++)
    {
        cout << "Nurse no." << i + 1 << " information: \n";
        Nurses[nursesid[i]].print();
    }
}
