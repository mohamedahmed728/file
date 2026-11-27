#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int count;
    cout << "How many persons do you want to add? ";
    cin >> count;

    if (count <= 0) {
        cout << "Please enter a positive number of persons." << endl;
        return 1;
    }

    ofstream outFile("persons.txt");
    if (!outFile.is_open()) {
        cout << "Error opening persons.txt for writing!" << endl;
        return 1;
    }

    for (int i = 0; i < count; i++) {
        Person p;
        cout << "\nPerson " << (i + 1) << " Name (one word or underscore, e.g. Ali): ";
        cin >> p.name;
        cout << "Person " << (i + 1) << " Age: ";
        cin >> p.age;

        outFile << p.name << " " << p.age << endl;
    }
    outFile.close();

    ifstream inFile("persons.txt");
    if (!inFile.is_open()) {
        cout << "Error opening persons.txt for reading!" << endl;
        return 1;
    }

    vector<Person> persons;
    Person temp;
    while (inFile >> temp.name >> temp.age) {
        persons.push_back(temp);
    }
    inFile.close();

    if (persons.empty()) {
        cout << "No valid person data found in file." << endl;
        return 1;
    }

