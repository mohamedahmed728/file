#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

struct Student {
    char name[20];
    int id;
    float grade;
    char delim;
};

int main() {
    ofstream outFile("students.txt", ios::app);
    if (!outFile.is_open()) {
        cout << "Error opening students.txt!" << endl;
        return 1;
    }

    char choice = 'y';

    while (choice == 'y' || choice == 'Y') {
        Student s;
        s.delim = '$';

        cout << "\nEnter Student Name (max 19 chars): ";
        cin.ignore();
        cin.getline(s.name, 20);

        cout << "Enter Student ID: ";
        cin >> s.id;

        cout << "Enter Student Grade: ";
        cin >> s.grade;

        outFile << s.name << ", " << s.id << ", " << s.grade << " " << s.delim << endl;

        cout << "Do you want to add another student? (y/n): ";
        cin >> choice;

        while (choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N') {
            cout << "Invalid input. Please enter 'y' to continue or 'n' to stop: ";
            cin >> choice;
        }
    }

    outFile.close();
    cout << "\nAll student records have been saved to students.txt." << endl;

    return 0;
}
