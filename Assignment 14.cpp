#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Student {
private:
    string studentName;
    int rollNo;
    float percentage;

public:
    void setDetails(string name, int roll, float perc) {
        studentName = name;
        rollNo = roll;
        percentage = perc;
    }

    void saveToFile() {
        ofstream fout("student.txt", ios::out);
        fout << studentName << endl;
        fout << rollNo << endl;
        fout << percentage << endl;
        fout.close();
        cout << "Student details saved successfully.\n";
    }

    void readAndDisplayFromFile() {
        ifstream fin("student.txt", ios::in);
        fin >> studentName >> rollNo >> percentage;

        cout << "\nStudent Details\n";
        cout << "Student Name: " << studentName << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Percentage: " << percentage << "%" << endl;

        fin.close();
    }
};

int main() {
    Student s1;

    s1.setDetails("Aarav", 42, 88.5);
    s1.saveToFile();
    s1.readAndDisplayFromFile();

    return 0;
}
