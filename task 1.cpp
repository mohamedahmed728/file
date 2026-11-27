#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string fullName, id;
    double grade;

    cout << "Enter Full Name: ";
    getline(cin, fullName);

    cout << "Enter ID: ";
    getline(cin, id);

    cout << "Enter Grade: ";
    cin >> grade;

    ofstream outFile("Student.txt");

    if (outFile.is_open()) {
        outFile << "Full Name: " << fullName << endl;
        outFile << "ID: " << id << endl;
        outFile << "Grade: " << grade << endl;

        outFile.close();
        cout << "Student data has been written to Student.txt successfully." << endl;
    } else {
        cout << "Error creating the file!" << endl;
    }

    return 0;
}
