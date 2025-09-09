#include <iostream>
#include <string>
#include "Database.h"

int main() {
    Database db;
    std::cout << "Mirë se erdhët në sistemin e menaxhimit të pacienteve dhe takimeve.\n";

    while (true) {
        std::cout << "\nOpsionet:\n";
        std::cout << "1. Shto pacient\n";
        std::cout << "2. Shiko pacientët\n";
        std::cout << "3. Shto takim\n";
        std::cout << "4. Shiko takimet\n";
        std::cout << "5. Dil\n";

        int choice;
        std::cout << "Zgjidh një opsion (1-5): ";
        std::cin >> choice;
        std::cin.ignore();

        if (choice == 1) {
            std::string id, name;
            int age;
            std::cout << "ID e pacientit: ";
            std::getline(std::cin, id);
            std::cout << "Emri i pacientit: ";
            std::getline(std::cin, name);
            std::cout << "Mosha: ";
            std::cin >> age;
            std::cin.ignore();
            Patient p(id, name, age);
            if (db.addPatient(p))
                std::cout << "Pacienti '" << name << "' u shtua me sukses.\n";
            else
                std::cout << "ID ekziston, provo një tjetër.\n";
        }
        else if (choice == 2) {
            std::cout << "\nLista e pacientëve:\n";
            db.listPatients();
        }
        else if (choice == 3) {
            std::string pid, date, time, reason;
            std::cout << "ID e pacientit: ";
            std::getline(std::cin, pid);
            std::cout << "Data e takimit (p.sh. 2025-09-10): ";
            std::getline(std::cin, date);
            std::cout << "Ora e takimit (p.sh. 14:30): ";
            std::getline(std::cin, time);
            std::cout << "Arsyeja e takimit: ";
            std::getline(std::cin, reason);
            Appointment a(pid, date, time, reason);
            db.addAppointment(a);
            std::cout << "Takimi u shtua me sukses.\n";
        }
        else if (choice == 4) {
            std::cout << "\nLista e takimeve:\n";
            db.listAppointments();
        }
        else if (choice == 5) {
            std::cout << "Faleminderit që përdore sistemin. Mirupafshim!\n";
            break;
        }
        else {
            std::cout << "Opsion i gabuar, provo përsëri.\n";
        }
    }

    return 0;
}