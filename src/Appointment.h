#ifndef APPOINTMENT_H
#define APPOINTMENT_H
#include <string>
#include <iostream>

class Appointment {
public:
    std::string patient_id;
    std::string date;
    std::string time;
    std::string reason;

    Appointment() {}
    Appointment(std::string pid, std::string d, std::string t, std::string r) {
        patient_id = pid;
        date = d;
        time = t;
        reason = r;
    }

    void print() {
        std::cout << "Pacienti ID " << patient_id 
                  << " | Data: " << date 
                  << " | Ora: " << time 
                  << " | Arsyeja: " << reason << "\n";
    }
};

#endif