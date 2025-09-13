#include <iostream>
#include <bits/stdc++.h>
using namespace std;

//required to implement a simplified hospital management system in c++ to manage patients, doctors and their appointments. The system should allow addingnew patients, doctors and appointments, searching for patients, doctors and scheduling appointments, and viewing the details of patient and scheduled appointment.

// 1.Add Patients ->Name,Age,Gender,ID ->Bcaz the name can be identtical
// 2.Add Doctors ->Name,Age,Gender,ID ->Bcaz the name can be identtical
// 3.Scheduled Appointments ->Patient ID,Doctor ID,Date
// 4.View Patients ->Print all the Patients ->store them
// 5.View Doctors ->Print all the Doctors    ->store them
// 6.View Appointments ->Print all the Appointments ->store them
// 0.Exit

int pid;
int did;

class Patient{
    public:
    string name;
    string gender;
    int age;
    int ID;
    Patient(string n,int a,string g){
        name=n;
        gender=g;
        age=a;
        ID=pid;
        pid++;
    }
};

class Doctor{
    public:
    string name;
    string gender;
    int age;
    int ID;
    Doctor(string n,int a,string g){
        name=n;
        gender=g;
        age=a;
        ID=did;
        did++;
    }
};

class Appoinment{
    public:
    int patientID;
    int doctorID;
    string Date;

    Appoinment(int p,int d,string date){
        Date=date;
        patientID=p;
        doctorID=d;
    }
};


vector<Patient> allPatients;
vector<Doctor> allDoctors;
vector<Appoinment> allAppointments;

bool isPatientpresent(int id) {
    for (auto &p : allPatients) {
        if (p.ID == id) return true;
    }
    return false;
}

bool isDoctorpresent(int id) {
    for (auto &d : allDoctors) {
        if (d.ID == id) return true;
    }
    return false;
}


void addPatient(){
    int a;
    string n,g;
    cout << "Enter Patient Name: ";
    cin >> n;
    cout << "Enter Patient Age: ";
    cin >> a;
    cout << "Enter Patient Gender: ";
    cin >> g;
    allPatients.push_back(Patient(n, a, g));
    cout << "Patient added with ID: " << allPatients.back().ID << endl;
}

void addDoctor(){
    int a;
    string n,g;
    cout << "Enter Doctor Name: ";
    cin >> n;
    cout << "Enter Doctor Age: ";
    cin >> a;
    cout << "Enter Doctor Gender: ";
    cin >> g;
    Doctor p(n,a,g);
    allDoctors.push_back(p);
}

void scheduleAppointment(){
    int patientID, doctorID;
    string date;
    cout<<"Give the patient ID: "<<endl;
    cin>>patientID;
    cout<<"Give the Doctor ID: "<<endl;
    cin>>doctorID;
    cout<<"Give the date in DD-MM-YYYY: "<<endl;
    cin>>date;

    if(!isPatientpresent(patientID)|| !isDoctorpresent(doctorID)){
        cout << "Invalid Patient ID or Doctor ID. Appointment not scheduled.\n";
        return;
    }
    allAppointments.push_back(Appoinment(patientID, doctorID, date));
    cout << "Appointment Scheduled Successfully!\n";

}

void viewPatients() {
    cout << "\n--- Patients List ---\n";
    for (auto &p : allPatients) {
        cout << "ID: " << p.ID << " | Name: " << p.name << " | Age: " << p.age << " | Gender: " << p.gender << endl;
    }
}

void viewDoctors() {
    cout << "\n--- Doctors List ---\n";
    for (auto &d : allDoctors) {
        cout << "ID: " << d.ID << " | Name: " << d.name << " | Age: " << d.age << " | Gender: " << d.gender << endl;
    }
}

void viewAppointments() {
    cout << "\n--- Appointments List ---\n";
    for (auto &a : allAppointments) {
        cout << "Patient ID: " << a.patientID << " | Doctor ID: " << a.doctorID << " | Date: " << a.Date << endl;
    }
}


int main(){
    pid=1;
    did=1;
    int choice;
    cout << "🏥 Welcome to Hospital Management System 🏥\n";

    do{
        cout << "\nMenu:\n";
        cout<<"1. Add Patients\n";
        cout<<"2. Add Doctors\n";
        cout<<"3. Scheduled Appointments\n";
        cout<<"4. View Patients\n";
        cout<<"5. View Doctors\n";
        cout<<"6. View Appointments\n";
        cout<<"0. Exit\n";
        cout<<"Enter your choice: "<<endl;
        cin>>choice;

        switch (choice) {
        case 1: addPatient(); break;
        case 2: addDoctor(); break;
        case 3: scheduleAppointment(); break;
        case 4: viewPatients(); break;
        case 5: viewDoctors(); break;
        case 6: viewAppointments(); break;
        case 0: cout << "👋 Exiting system. Goodbye!\n"; break;
        default: cout << "Invalid Choice. Try Again.\n"; break;
        }

    } while (choice != 0);

    return 0;
}