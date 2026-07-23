#include <bits/stdc++.h>
#include <cctype>
#include "hospital.h"
using namespace std;


int main()
{
    hospital p;
    while (true)
    {
        cout << "=========================================\n";
        cout << "HOSPITAL MANAGEMENT SYSTEM\n";
        cout << "=========================================\n";
        cout << "1. Patient Management\n";
        cout << "2. Doctor Management\n";
        cout << "3. Nurse Management\n";
        cout << "4. Department Management\n";
        cout << "5. Billing System\n";
        cout << "6. Search\n";
        cout << "7. Exit\n";
        cout << "\nEnter your choice: ";
        string s; getline(cin, s);
        for (int i = 0; i < s.length(); i++) s[i] = tolower(s[i]);
        if (s == "7" || s == "exit")
        {
            cout << "System has been terminated.\n";
            break;
        }
        string x;
        if (s == "1" || s == "patient management")
        {
            while(true)
            {
                cout << "\n========== Patient Management ==========\n";
                cout << "1. Add Patient\n";
                cout << "2. Remove Patient\n";
                cout << "3. View Patient\n";
                cout << "4. View All Patients\n";
                cout << "5. Update Patient\n";
                cout << "6. Back\n";
                cout << "\nEnter your choice: ";
                getline(cin >> ws, x);
                for (int i = 0; i < x.length(); i++) x[i] = tolower(x[i]);
                if (x == "1" || x == "add patient")
                {
                    string name, gender, Email, Address, Phone, patient_id, blood_group, marital_status, medical_history, status;
                    int age;
                    cout << "Enter the following information about patient: \n";
                    cout << "Full Name: "; getline(cin, name);
                    cout << "Gender: "; getline(cin, gender);
                    cout << "Age: "; cin >> age;
                    cout << "Email: "; getline(cin >> ws, Email);
                    cout << "Address: "; getline(cin >> ws, Address);
                    cout << "Phone Number: "; getline(cin >> ws, Phone);
                    cout << "Patient ID: "; getline(cin >> ws, patient_id);
                    cout << "Blood Group: "; cin >> blood_group;
                    cout << "Marital Status: "; cin >> marital_status;
                    cout << "Medical History: "; getline(cin >> ws, medical_history);
                    cout << "Status: "; cin >> status;
                    patient pt(name, gender, age, Email, Address, Phone, patient_id, blood_group, marital_status, medical_history, status);
                    int d, n, cd, cm, all;
                    cout << "How Many Assigned Doctors? "; cin >> d;
                    string id;
                    for (int i = 0; i < d; i++)
                    {
                        doctor dr;
                        cout << "Enter doctor no." << i + 1 << " ID: "; cin >> id;
                        if (p.Find(id, dr)) pt.set_AssignedDoctor(dr);
                        else cout << "Doctor Is Not Found.\n";
                    }
                    cout << "How Many Assigned Nurses? "; cin >> n;
                    for (int i = 0; i < n; i++)
                    {
                        nurse ns;
                        cout << "Enter doctor no." << i + 1 << " ID: "; cin >> id;
                        if (p.Find(id, ns)) pt.set_AssignedNurse(ns);
                        else cout << "Nurse Is Not Found.\n";    
                    }
                    cout << "How Many Allergies patient has? "; cin >> all;
                    vector <string> random(all);
                    for (int i = 0; i < all; i++)
                    {
                        cout << "Allergy " << i + 1 << ": ";
                        cin >> random[i];
                    }
                    pt.set_Allergies(random);
                    cout << "How Many Chronic Diseases patient has? "; cin >> cd;
                    random.assign(cd, "");
                    for (int i = 0; i < cd; i++)
                    {
                        cout << "Disease " << i + 1 << ": ";
                        cin >> random[i];
                    }
                    pt.set_ChronicDiseases(random);
                    cout << "How Many Current Medications patient has? "; cin >> cm;
                    random.assign(cm, "");
                    for (int i = 0; i < cm; i++)
                    {
                        cout << "Medication " << i + 1 << ": "; cin >> random[i];
                    }
                    pt.set_CurrentMedications(random);
                    p.add(pt);
                    pt.print();
                }
                else if (x == "2" || x == "remove patient")
                {
                    string id;
                    cout << "Enter Patient ID: "; cin >> id;
                    patient pt;
                    if (p.Find(id, pt)) p.remove(pt);
                    else cout << "Patient Not Found!\n";
                }
                else if (x == "3" || x == "view patient")
                {
                    string id;
                    cout << "Enter Patient ID: "; cin >> id;
                    patient pt;
                    if (p.Find(id, pt)) pt.print();
                    else cout << "Patient Not Found!\n";
                }
                else if (x == "4" || x == "view all patients")
                {
                    while (true)
                    {
                        cout << "\n========== View All Patients ==========\n";
                        cout << "1. View Names and ID's only\n";
                        cout << "2. View all information\n";
                        cout << "3. View Number Of Current Patients\n";
                        cout << "4. Back\n";
                        string y; getline(cin, y);
                        for (int i = 0; i < y.length(); i++) y[i] = tolower(y[i]);
                        if (y == "1" || y == "view names and id's only")
                        {
                            p.all_patients_with_id();
                        }
                        else if (y == "2" || y == "view all information")
                        {
                            p.all_patients_info();
                        }
                        else if (y == "3" || y == "view number of current patients")
                        {
                            cout << p.current_patients() << " patients\n";
                        }
                        else if (y == "4" || y == "back") break;
                    }
                }
                else if (x == "5" || x == "update patient")
                {
                    while (true)
                    {
                        cout << "\n========== Update Patient ==========\n";
                        cout << "Update.....\n";
                        cout << "1. Name\n";
                        cout << "2. Gender\n";
                        cout << "3. Age\n";
                        cout << "4. Email\n";
                        cout << "5. Address\n";
                        cout << "6. Phone\n";
                        cout << "7. Patient ID\n";
                        cout << "8. Blood Group\n";
                        cout << "9. Marital Status\n";
                        cout << "10. Medical History";
                        cout << "11. Status\n";
                        cout << "12. Assigned Doctors\n";
                        cout << "13. Assigned Nurses\n";
                        cout << "14. Allergies\n";
                        cout << "15. Chronic Diseases\n";
                        cout << "16. Current Medications";
                        string y; getline(cin, y);
                        for (int i = 0; i < y.length(); i++) y[i] = tolower(y[i]);
                        string id;
                        cout << "Enter Patient ID: "; cin >> id;
                        patient pt; 
                        if (!p.Find(id, pt))
                        {
                            cout << "Patient Is Not Found!\n";
                            continue;
                        }
                        if (y == "1" || y == "name")
                        {
                            string name;
                            cout << "Enter the new Full Name: "; getline(cin, name);
                            pt.Set_Name(name);
                        }
                        else if (y == "2" || y == "gender")
                        {
                            string gender;
                            cout << "Enter the new Gender: "; cin >> gender;
                            pt.Set_Gender(gender);
                        }
                        else if (y == "3" || y == "age")
                        {
                            int age;
                            cout << "Enter the new Age: "; cin >> age;
                            pt.Set_Age(age);
                        }
                        else if (y == "4" || y == "email")
                        {
                            string email;
                            cout << "Enter the new Email: "; cin >> email;
                            pt.Set_Email(email);
                        }
                        else if (y == "5" || y == "address")
                        {
                            string address;
                            cout << "Enter the new Address: "; getline(cin, address);
                            pt.Set_Addreess(address);
                        }
                        else if (y == "6" || y == "phone")
                        {
                            string phone;
                            cout << "Enter the new Phone Number: "; cin >> phone;
                            pt.Set_PhoneNumber(phone);
                        }
                        else if (y == "7" || y == "patient id")
                        {
                            string id;
                            cout << "Enter the new Patient ID: "; cin >> id;
                            pt.set_PatientID(id);
                        }
                        else if (y == "8" || y == "blood group")
                        {
                            string bg;
                            cout << "Enter the new Blood Group: "; cin >> bg;
                            pt.set_BloodGroup(bg);
                        }
                        else if (y == "9" || y == "marital status")
                        {
                            string ms;
                            cout << "Enter the new Marital Status: "; cin >> ms;
                            pt.set_MaritalStatus(ms);
                        }
                        else if (y == "10" || y == "medical history")
                        {
                            string mh;
                            cout << "Enter the new Medical History: "; cin >> mh;
                            pt.set_MedicalHistory(mh);
                        }
                        else if (y == "11" || y == "status")
                        {
                            string status;
                            cout << "Enter the new Patient Status, (Outpatient, Inpatient or Discharged): "; cin >> status;
                            pt.set_Status(status);
                        }
                        else if (y == "12" || y == "assigned doctors")
                        {
                            while (true)
                            {
                                cout << "\n========== Assigned Doctors Section ==========\n";
                                cout << "1. Assign Doctor\n";
                                cout << "2. Unassign Doctor\n";
                                cout << "3. Unassign All Doctors\n";
                                cout << "4. View Assigned Doctor Information\n";
                                cout << "5. View All Assigned Doctors Names and ID's\n";
                                cout << "6. back\n";
                                string z; getline(cin, z);
                                for (int i = 0; i < z.length(); i++) z[i] = tolower(z[i]);
                                cout << "Enter Doctor ID: "; cin >> id;
                                doctor d;
                                if (!p.Find(id, d))
                                {
                                    cout << "Doctor Is Not Found!\n";
                                    continue;
                                }
                                if (z == "1" || z == "assign doctor")
                                {
                                    pt.add_doctor(d);
                                }
                                else if (z == "2" || z == "unassign doctor")
                                {
                                    pt.remove_AssignedDoctor(d);
                                }
                                else if (z == "3"  || z == "unassign all doctors")
                                {
                                    pt.remove_AssignedDoctors();
                                }
                                else if (z == "4" || z == "view assigned doctor information")
                                {
                                    d.print();
                                }
                                else if (z == "5" || z == "view all assigned doctors names and id's")
                                {
                                    vector <string> v = pt.get_AssignedDoctors();
                                    doctor d;
                                    cout << "Name : ID\n";
                                    for (int i = 0; i < v.size(); i++)
                                    {
                                        p.Find(v[i], d);
                                        cout << "Dr. " << d.Get_Name() << " : " << v[i] << '\n';
                                    }
                                }
                                else if (z == "6" || z == "back") break;
                            }
                        }
                        else if (y == "13" || y == "assigned nurses")
                        {
                            while (true)
                            {
                                cout << "\n========== Assigned Nurses Section ==========\n";
                                cout << "1. Assign Nurse\n";
                                cout << "2. Unassign Nurse\n";
                                cout << "3. Unassign All Nurses\n";
                                cout << "4. View Assigned Nurse Information\n";
                                cout << "5. View All Assigned Nurses Names and ID's\n";
                                cout << "6. back\n";
                                string z; getline(cin, z);
                                for (int i = 0; i < z.length(); i++) z[i] = tolower(z[i]);
                                cout << "Enter Nurse ID: "; cin >> id;
                                nurse d;
                                if (!p.Find(id, d))
                                {
                                    cout << "Nurse Is Not Found!\n";
                                    continue;
                                }
                                if (z == "1" || z == "assign nurse")
                                {
                                    pt.add_nurse(d);
                                }
                                else if (z == "2" || z == "unassign nurse")
                                {
                                    pt.remove_AssignedNurse(d);
                                }
                                else if (z == "3"  || z == "unassign all nurse")
                                {
                                    pt.remove_AssignedNurses();
                                }
                                else if (z == "4" || z == "view assigned nurse information")
                                {
                                    d.print();
                                }
                                else if (z == "5" || z == "view all assigned nurse names and id's")
                                {
                                    vector <string> v = pt.get_AssignedNurses();
                                    nurse d;
                                    cout << "Name : ID\n";
                                    for (int i = 0; i < v.size(); i++)
                                    {
                                        p.Find(v[i], d);
                                        cout << "Nr. " << d.Get_Name() << " : " << v[i] << '\n';
                                    }
                                }
                                else if (z == "6" || z == "back") break;
                            }
                        }
                        else if (y == "14" || y == "allergies")
                        {
    
                        }
                        else if (y == "15" || y == "chronic diseases")
                        {
    
                        }
                        else if (y == "16" || y == "current medications")
                        {
    
                        }
                        else if (y == "17" || y == "back") break;
                    }
                }
                else if (x == "6" || x == "back") break;
            }
        }
        else if (s == "2" || s == "doctor management")
        {
            while (true)
            {
                cout << "\n========== Doctor Management ==========\n";
                cout << "1. Add Doctor\n";
                cout << "2. Remove Doctor\n";
                cout << "3. Update Doctor\n";
                cout << "4. View Doctor\n";
                cout << "5. View All Doctors\n";
                cout << "6. Assign Doctor To Department\n";
                cout << "7. Back\n";
                cout << "\nEnter your choice: ";
                getline(cin, x);
                for (int i = 0; i < x.length(); i++) x[i] = tolower(x[i]);
    
                if (x == "1" || x == "add doctor")
                {
    
                }
                else if (x == "2" || x == "remove doctor")
                {
    
                }
                else if (x == "3" || x == "update doctor")
                {
    
                }
                else if (x == "4" || x == "view doctor")
                {
    
                }
                else if (x == "5" || x == "view all doctor")
                {
    
                }
                else if (x == "6" || x == "assign doctor to department")
                {
    
                }
                else if (x == "7" || x == "back") break;
            }
        }
        else if (s == "3" || s == "nurse management")
        {
            while (true)
            {
                cout << "\n========== Nurse Management ==========\n";
                cout << "1. Add Nurse\n";
                cout << "2. Remove Nurse\n";
                cout << "3. Update Nurse\n";
                cout << "4. View Nurse\n";
                cout << "5. View All Nurses\n";
                cout << "6. Assign Nurse To Department\n";
                cout << "7. Back\n";
                cout << "\nEnter your choice: ";
                getline(cin, x);
                for (int i = 0; i < x.length(); i++) x[i] = tolower(x[i]);
                if (x == "1" || x == "add nurse")
                {
    
                }
                else if (x == "2" || x == "remove nurse")
                {
    
                }
                else if (x == "3" || x == "update nurse")
                {
    
                }
                else if (x == "4" || x == "view nurse")
                {
    
                }
                else if (x == "5" || x == "view all nurses")
                {
    
                }
                else if (x == "6" || x == "assign nurse to department")
                {
    
                }
                else if (x == "7" || x == "back") break;
            }
        }
        else if (s == "4" || s == "department management")
        {
            while (true)
            {
                cout << "\n========== Department Management ==========\n";
                cout << "1. Add Department\n";
                cout << "2. Remove Department\n";
                cout << "3. View Department\n";
                cout << "4. View All Departments\n";
                cout << "5. Back\n";
                cout << "\nEnter your choice: ";
                getline(cin, x);
                for (int i = 0; i < x.length(); i++) x[i] = tolower(x[i]);
                if (x == "1" || x == "add department")
                {
    
                }
                else if (x == "2" || x == "remove deparment")
                {
    
                }
                else if (x == "3" || x == "view department")
                {
    
                }
                else if (x == "4" || x == "view all department")
                {
    
                }
                else if (x == "5" || x == "back") break;     
            }
        }
        else if (s == "5" || s == "billing system")
        {
            while (true)
            {
                cout << "\n========== Billing ==========\n";
                cout << "1. Generate Bill\n";
                cout << "2. Pay Bill\n";
                cout << "3. View Bill\n";
                cout << "4. Back\n";
                cout << "\nEnter your choice: ";
                getline(cin, x);
                for (int i = 0; i < x.length(); i++) x[i] = tolower(x[i]);
                if (x == "1" || x == "generate bill")
                {
    
                }
                else if (x == "2" || x == "pay bill")
                {
    
                }
                else if (x == "3" || x == "view bill")
                {
    
                }
                else if (x == "4" || x == "back") break;
            }
        }
        else if (s == "6" || s == "search")
        {
            while (true)
            {
                cout << "\n========== Search ==========\n";
                cout << "1. Search Patient By ID\n";
                cout << "2. Search Doctor By ID\n";
                cout << "3. Search Nurse By ID\n";
                cout << "4. Search Department\n";
                cout << "5. Back\n";
                cout << "\nEnter your choice: ";
                getline(cin, x);
                for (int i = 0; i < x.length(); i++) x[i] = tolower(x[i]);
                if (x == "1" || x == "search patient by id")
                {
    
                }
                else if (x == "2" || x == "search doctor by id")
                {
    
                }
                else if (x == "3" || x == "search nurse by id")
                {
    
                }
                else if (x == "4" || x == "search department")
                {
    
                }
                else if (x == "5" || x == "back") break;
            }
        }
    }
    return 0;
}