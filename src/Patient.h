#ifndef PATIENT_H
#define PATIENT_H
#include <string>
#include <iostream>

class Patient {
public:
    std::string id;
    std::string name;
    int age;

    Patient() {}
    Patient(std::string pid, std::string pname, int page) {
        id = pid;
        name = pname;
        age = page;
    }

    void print() {
        std::cout << "ID: " << id << " | " << name << ", " << age << " vjeç\n";
    }
};

#endif