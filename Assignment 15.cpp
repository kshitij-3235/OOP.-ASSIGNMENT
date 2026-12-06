#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class FileHandler {
private:
    string fileName;
    string initialText;
    string appendedText;

public:
    FileHandler(string name, string text1, string text2) {
        fileName = name;
        initialText = text1;
        appendedText = text2;
    }

    void writeToFile() {
        ofstream outFile(fileName, ios::out);
        if (outFile.is_open()) {
            outFile << initialText << endl;
            outFile.close();
            cout << "File '" << fileName << "' created and written successfully.\n";
        } else {
            cout << "Error creating file!\n";
        }
    }

    void readFromFile() {
        ifstream inFile(fileName, ios::in);
        string word;
        if (inFile.is_open()) {
            cout << "Reading content: ";
            while (inFile >> word) {
                cout << word << " ";
            }
            inFile.close();
            cout << endl;
        } else {
            cout << "Error reading file!\n";
        }
    }

    void appendToFile() {
        ofstream appendFile(fileName, ios::app);
        if (appendFile.is_open()) {
            appendFile << appendedText << endl;
            appendFile.close();
            cout << "File updated successfully.\n";
        } else {
            cout << "Error updating file!\n";
        }
    }
};

int main() {
    FileHandler myNotes("study_log.txt", "Mastering OOP in C++.", "Practice makes perfect.");

    myNotes.writeToFile();
    myNotes.readFromFile();
    myNotes.appendToFile();
    
    myNotes.readFromFile();

    return 0;
}
