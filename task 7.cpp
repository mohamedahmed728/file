#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    const char* filename = "students_names.txt";

    ofstream outFile(filename);
    if (!outFile.is_open()) {
        cout << "Error: Could not open " << filename << " for writing!" << endl;
        return 1;
    }

    outFile << "Hadeer Mahmoud" << endl;
    outFile << "Youssef Ali" << endl;
    outFile << "Ahmed Mostafa" << endl;
    outFile << "Esraa Ebrahim" << endl;
    outFile.close();

    ifstream inFile(filename);
    if (!inFile.is_open()) {
        cout << "Error: Could not open " << filename << " for reading!" << endl;
        return 1;
    }

    vector<string> names;
    string name;
    while (getline(inFile, name)) {
        if (!name.empty()) {
            names.push_back(name);
        }
    }
    inFile.close();

    sort(names.begin(), names.end());

    ofstream sortedFile(filename);
    if (!sortedFile.is_open()) {
        cout << "Error: Could not open " << filename << " to save sorted names!" << endl;
        return 1;
    }

    cout << "--- Sorted Student Names (Ascending) ---" << endl;
    for (const string& n : names) {
        sortedFile << n << endl;
        cout << n << endl;
    }
    sortedFile.close();

    return 0;
}
