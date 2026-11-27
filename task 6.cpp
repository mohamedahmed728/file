#include <iostream>
#include <fstream>
#include <cstdio>

using namespace std;

int main() {
    const char* filename = "grades.txt";
    const char* tempFilename = "temp_grades.txt";

    ofstream outFile(filename);
    if (!outFile.is_open()) {
        cout << "Error: Could not create " << filename << "!" << endl;
        return 1;
    }

    cout << "Enter 5 integer grades:" << endl;
    for (int i = 0; i < 5; i++) {
        int grade;
        cout << "Grade " << (i + 1) << ": ";
        cin >> grade;
        outFile << grade << endl;
    }
    outFile.close();

    ifstream inFile(filename);
    if (!inFile.is_open()) {
        cout << "Error: Could not open " << filename << " for reading!" << endl;
        return 1;
    }

    cout << "\n--- Grades in file ---" << endl;
    int grade;
    while (inFile >> grade) {
        cout << grade << endl;
    }
    inFile.close();

    int gradeToDelete;
    cout << "\nEnter a grade to delete: ";
    cin >> gradeToDelete;

    ifstream readForDelete(filename);
    ofstream tempFile(tempFilename);

    if (!readForDelete.is_open() || !tempFile.is_open()) {
        cout << "Error opening files during deletion process!" << endl;
        return 1;
    }

    bool found = false;
    bool deletedOnce = false;

    while (readForDelete >> grade) {
        if (grade == gradeToDelete && !deletedOnce) {
            found = true;
            deletedOnce = true;
            continue;
        }
        tempFile << grade << endl;
    }

    readForDelete.close();
    tempFile.close();

    if (remove(filename) != 0) {
        cout << "Error: Failed to delete original file " << filename << "." << endl;
        return 1;
    }

    if (rename(tempFilename, filename) != 0) {
        cout << "Error: Failed to rename temporary file to " << filename << "." << endl;
        return 1;
    }

    if (found) {
        cout << "Success: Grade " << gradeToDelete << " was deleted and " << filename << " was updated." << endl;
    } else {
        cout << "Warning: Grade " << gradeToDelete << " was not found; " << filename << " was replaced without changes." << endl;
    }

    return 0;
