#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inFile("fruit.txt");
    string line;

    if (inFile.is_open()) {
        cout << "--- Fruits List ---" << endl;
        while (getline(inFile, line)) {
            cout << line << endl;
        }
        inFile.close();
    } else {
        cout << "Error: Could not open fruit.txt for reading!" << endl;
        return 1;
    }

    ofstream outFile("fruit.txt", ios::app);

    if (outFile.is_open()) {
        outFile << "Fresh Fruits" << endl;
        outFile.close();
        cout << "\n'Fresh Fruits' has been added to fruit.txt successfully." << endl;
    } else {
        cout << "Error: Could not open fruit.txt for appending!" << endl;
        return 1;
    }

    return 0;
}
