#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
private:
    string studentName;
    int rollNo;
    float marks;

public:
    void saveRecord() {
        studentName = "Amit";
        rollNo = 205;
        marks = 88.5;

        ofstream fout("student.txt", ios::out);
        fout << studentName << endl;
        fout << rollNo << endl;
        fout << marks << endl;
        fout.close();

        cout << "Student records saved successfully.\n";
    }

    void displayRecord() {
        ifstream fin("student.txt", ios::in);
        fin >> studentName >> rollNo >> marks;

        cout << "\nStudent Details\n";
        cout << "Name: " << studentName << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
        fin.close();
    }
};

int main() {
    Student s1;
    s1.saveRecord();
    s1.displayRecord();

    return 0;
}
