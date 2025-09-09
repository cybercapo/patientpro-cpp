#ifndef DATABASE_H
#define DATABASE_H

#include "Patient.h"
#include "Appointment.h"
#include <vector>
#include <map>
#include <string>

class Database {
public:
    std::map<std::string, Patient> patients;
    std::vector<Appointment> appointments;

    bool addPatient(Patient p) {
        if (patients.find(p.id) != patients.end())
            return false;
        patients[p.id] = p;
        return true;
    }

    void listPatients() {
        if (patients.empty()) {
            std::cout << "Nuk ka pacientë të regjistruar.\n";
            return;
        }
        for (auto const& pair : patients) {
            pair.second.print();
        }
    }

    void addAppointment(Appointment a) {
        appointments.push_back(a);
    }

    void listAppointments() {
        if (appointments.empty()) {
            std::cout << "Nuk ka takime të planifikuara.\n";
            return;
        }
        for (auto const& a : appointments) {
            a.print();
        }
    }
};

#endif