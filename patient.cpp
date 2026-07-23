#include "patient.h"
#include "hospital.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
using namespace std;

int patient :: patients = 0;

patient :: patient(
        string n, string g, int a, string e, string ad, 
        string p, string PID, string BG, string MS, string MH,
        string s
        ): 
        person(n, g, a, e, ad, p), Patient_ID(PID), Blood_Group(BG),
        Marital_Status(MS), Medical_History(MH), Status(s)
        {
            if (PID.length() == 0)
            {
                Patient_ID = "No Patient ID";
                cout << "Enter a valid patient ID\n";
            }

            if (BG.length() == 0 || BG.length() > 3)
            {
                Blood_Group = "No Patient Blood Group";
                cout << "Enter a valid patient Blood Group\n";
            }

            if (MH.length() == 0)
            {
                Medical_History = "No Medical History";
                cout << "Enter a valid patient Medical History, dd/mm/yyyy\n";
            }
            
            if (MS != "Single" && MS != "Married" && MS != "Widow")
            {
                Marital_Status = "No Marital Status";
                cout << "Enter a valid patient Marital Status (Married, Single, Widow).\n";
            }

            if (s != "Outpatient" && s != "Inpatient" && s != "Discharged" || s.length() == 0)
            {
                Status = "No Status";
                cout << "Enter a valid patient Status (Outpatient, Inpatient, Discharged).\n";
            }

            time_t now = time(0);
            Registration_Date = ctime(&now);
            patients++;
        }

patient :: patient(): 
        person(), 
        Patient_ID("No Patient ID"), Blood_Group("No Blood Group"),
        Marital_Status("No Marital Status"), Medical_History("No Medical History"),
        Status("No Status")
        {
            time_t now = time(0);
            Registration_Date = ctime(&now);
            patients++;
        }

string patient::get_PatientID() const
{
    return Patient_ID;
}

string patient::get_BloodGroup() const
{
    return Blood_Group;
}


string patient::get_MaritalStatus() const
{
    return Marital_Status; 
}

string patient::get_MedicalHistory() const
{
    return Medical_History;
}

string patient::get_RegistrationDate() const
{
    return Registration_Date;
}

string patient::get_Status() const
{
    return Status;
}

vector <string> patient::get_Allergies() const
{
    return Allergies;
}

vector <string> patient::get_ChronicDiseases() const
{
    return Chronic_Diseases;
}

vector <string> patient::get_CurrentMedications() const
{
    return Current_Medications;
}

vector <string> patient::get_AssignedDoctors() const
{
    return doctors;
}

vector <string> patient::get_AssignedNurses() const
{
    return nurses;
}

void patient::set_PatientID(const string& id)
{
    if (id.length() == 0) 
    {
        cout << "Enter a valid patient ID!\n";
    }
    else Patient_ID = id;
}

void patient::set_BloodGroup(const string& bg)
{
    if (bg.length() == 0 || bg.length() > 2) cout << "Enter a valid Blood Group!\n";
    else Blood_Group = bg;
}

void patient::set_AssignedNurse(const nurse& n)
{
    nurses.push_back(n.get_NurseID());
    Assign_Nurse[n.get_NurseID()] = n;
}

void patient::remove_AssignedNurse(const nurse& n)
{
    nurses.erase(remove(nurses.begin(), nurses.end(), n.get_NurseID()), nurses.end());
    Assign_Nurse.erase(n.get_NurseID());
}

void patient::remove_AssignedDoctor(const doctor& ad)
{
    doctors.erase(remove(doctors.begin(), doctors.end(), ad.get_DoctorId()), doctors.end());
    Assign_Doctor.erase(ad.get_DoctorId());

}

void patient::set_AssignedDoctor(const doctor& ad)
{
    doctors.push_back(ad.get_DoctorId());
    Assign_Doctor[ad.get_DoctorId()] = ad;
}


void patient::set_MaritalStatus(const string& ms)
{
    if (ms.length() == 0 && ms != "Single" && ms != "Married" && ms != "Widow") 
        cout << "Enter a valid Marital Status (Married, Single, Widow).\n";
    else Marital_Status = ms;
}

void patient::set_MedicalHistory(const string& mh)
{
    if (mh.length() == 0) cout << "Enter a valid Medical History!\n";
    else Medical_History = mh;
}


void patient::set_Status(const string& s)
{
    if (s != "Outpatient" && s != "Inpatient" && s != "Discharged" || s.length() == 0) 
        cout << "Enter a valid patient Status (Outpatient, Inpatient, Discharged).\n";
    else Status = s;
}

void patient::set_Allergies(const vector <string>& allergies)
{
    Allergies = allergies;
}


void patient::set_ChronicDiseases(const vector <string>& cd)
{
    Chronic_Diseases = cd;
}

void patient::set_CurrentMedications(const vector <string>& cm)
{
    Current_Medications = cm;
}


int patient :: get_patients() { return patients; }

void patient :: print()
{
    person::print();
    cout << "Patient ID: " << Patient_ID << '\n';
    cout << "Blood Group: " << Blood_Group << '\n';
    cout << "Marital Status: " << Marital_Status << '\n';
    cout << "Medical History: " << Medical_History << '\n';
    cout << "Status: " << Status << '\n';
    cout << "Registration Date: " << Registration_Date;
    if (doctors.empty()) cout << "No Assigned Doctors.\n";
    else
    {
        cout << "Assigned Doctors with ID's: \n";
        for (string& i : doctors)
        {
            cout << "Doctor: " << Assign_Doctor[i].Get_Name() << "ID: " << i << '\n';
        }
    }
    if (nurses.empty()) cout << "No Assigned Nurses.\n";
    else
    {
        cout << "Assigned Nurses with ID's: \n";
        for (string& i : nurses)
        {
            cout << "Nurse: " << Assign_Nurse[i].Get_Name() << "ID: " << i << '\n';
        }
    }
    if (Allergies.empty()) cout << "No Allergies.\n";
    else
    {
        cout << "Patient's Allergies: ";
        for (string& i : Allergies) cout << i << ' ';
        cout << '\n';
    }
    if (Chronic_Diseases.empty()) cout << "No Chronic Diseases.\n";
    else 
    {
        cout << "Patient's Chronic Diseases: ";
        for (string& i : Chronic_Diseases) cout << i << ' ';
        cout << '\n';
    }
    if (Current_Medications.empty()) cout << "No Current Medications.\n";
    else
    {
        cout << "Patient's Current Medications: ";
        for (string& i: Current_Medications) cout << i << ' ';
        cout << '\n';
    }
}

void patient::add_doctor(const doctor& d) 
{
    doctors.push_back(d.get_DoctorId());
    Assign_Doctor[d.get_DoctorId()] = d;
}

void patient::add_nurse(const nurse& n)
{
    nurses.push_back(n.get_NurseID());
    Assign_Nurse[n.get_NurseID()] = n;
}

void patient::remove_AssignedDoctors()
{
    Assign_Doctor.clear();
    doctors.clear();
}

void patient::remove_AssignedNurses()
{
    Assign_Nurse.clear();
    nurses.clear();
}

void patient::add_ChronicDisease(const string& s)
{
    Chronic_Diseases.push_back(s);
}

void patient::add_Allergy(const string& s)
{
    Allergies.push_back(s);
}

void patient::add_Medication(const string& s)
{
    Current_Medications.push_back(s);
}

void patient::remove_all_allergies()
{
    Allergies.clear();
}

void patient::remove_all_diseases()
{
    Chronic_Diseases.clear();
}

void patient::remove_all_medications()
{
    Current_Medications.clear();
}

void patient::remove_Allergy(const string& s)
{
    auto it = find(Allergies.begin(), Allergies.end(), s);
    if (it != Allergies.end()) Allergies.erase(it);
    else cout << "Patient is not infected with this Allergy.\n";
}

void patient::remove_ChronicDisease(const string& s)
{
    auto it = find(Chronic_Diseases.begin(), Chronic_Diseases.end(), s);
    if (it != Chronic_Diseases.end()) Chronic_Diseases.erase(it);
    else cout << "Patient is not infected with this Disease.\n";
}

void patient::remove_Medication(const string& s)
{
    auto it = find(Current_Medications.begin(), Current_Medications.end(), s);
    if (it != Current_Medications.end()) Current_Medications.erase(it);
    else cout << "Patient doesn't take this Medication.\n";
}