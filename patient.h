#ifndef patient_h
#define patient_h
#include "person.h"
#include "doctor.h"
#include "nurse.h"
#include <bits/stdc++.h>
#include <unordered_set>
#include <ctime>
using namespace std;

class patient : public person
{
private:
    string Patient_ID;
    string Blood_Group;
    string Marital_Status;
    string Medical_History;
    string Status;
    string Registration_Date;
    map <string, doctor> Assign_Doctor;
    map <string, nurse> Assign_Nurse;
    vector <string> doctors;
    vector <string> nurses;
    vector <string>  Allergies;
    vector <string> Chronic_Diseases;
    vector <string> Current_Medications;
    static int patients;
public:
    patient(
        string n, string g, int a, string e, string ad, 
        string p, string PID, string BG, string MS, string MH,
        string s
        );
    patient();
    ~patient(){}
    void set_PatientID(const string& id);
    void set_BloodGroup(const string& Bg);
    void set_MaritalStatus(const string& ms);
    void set_MedicalHistory(const string& mh);
    void set_Status(const string& s);
    void set_AssignedDoctor(const doctor& ad);
    void remove_AssignedDoctor(const doctor& ad);
    void remove_AssignedNurse(const nurse& an);
    void remove_AssignedDoctors();
    void remove_AssignedNurses();
    void set_AssignedNurse(const nurse& an);
    void set_Allergies(const vector <string>& allergies);
    void set_ChronicDiseases(const vector <string>& cd);
    void set_CurrentMedications(const vector <string>& cm);
    void add_doctor(const doctor& d);
    void add_nurse(const nurse& n);
    void add_ChronicDisease(const string& cd);
    void add_Allergy(const string& a);
    void add_Medication(const string& m);
    void remove_ChronicDisease(const string& cd);
    void remove_Allergy(const string& a);
    void remove_Medication(const string& m);
    void remove_all_diseases();
    void remove_all_allergies();
    void remove_all_medications();
    string get_PatientID() const;
    string get_BloodGroup() const;
    string get_MaritalStatus() const;
    string get_MedicalHistory() const;
    string get_Status() const;
    vector <string> get_AssignedDoctors() const;
    vector <string> get_AssignedNurses() const;
    string get_RegistrationDate() const;
    vector <string> get_Allergies() const;
    vector <string> get_ChronicDiseases() const;
    vector <string> get_CurrentMedications() const;
    static int get_patients();
    void print();
};


#endif