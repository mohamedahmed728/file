#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ofstream outFile("welcome.txt");
    if (!outFile.is_open()) {
        cout << "Error creating welcome.txt!" << endl;
        return 1;
    }
    outFile << "Hello Everybody";
    outFile.close();

    ifstream inFile("welcome.txt");
    if (!inFile.is_open()) {
        cout << "Error opening welcome.txt for reading!" << endl;
        return 1;
    }

    string content, line;
    while (getline(inFile, line)) {
        content += line;
    }
    inFile.close();

    string target = "body";
    string replacement = "one";
    size_t pos = content.find(target);

    if (pos != string::npos) {
        content.replace(pos, target.length(), replacement);
    }

    ofstream updateFile("welcome.txt");
    if (!updateFile.is_open()) {
        cout << "Error opening welcome.txt for writing!" << endl;
        return 1;
    }
    updateFile << content;
    updateFile.close();

    cout << "Updated content in welcome.txt: " << content << endl;

    return 0;
}
