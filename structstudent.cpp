#include <iostream>
using namespace std;

int main () {
    struct studentType {
        string Fname;
        string Lname;
        int score;
        char grade;
    }student[20];

    for (int i = 0; i < 20; i++) {
        cout << "Enter first name of student " << (i + 1) << ": ";
        cin >> student[i].Fname;
        cout << "Enter last name of student " << (i + 1) << ": ";
        cin >> student[i].Lname;
        cout << "Enter score of student " << (i + 1) << "(0-100): ";
        cin >> student[i].score;
        cout << endl;
        cin.ignore(); // To ignore the newline character after the integer input

        // Determine grade based on score
        if (student[i].score >= 90) {
            student[i].grade = 'A';
        } else if (student[i].score >= 80) {
            student[i].grade = 'B';
        } else if (student[i].score >= 70) {
            student[i].grade = 'C';
        } else if (student[i].score >= 60) {
            student[i].grade = 'D';
        } else {
            student[i].grade = 'F';
        }
    }

    int x = student[0].score;
    for (int i = 1; i < 20; i++) {
        if (student[i].score > x) {
            x = student[i].score;
        }
        else {
            x = x;
        }
    }

    for (int i = 0; i < 20; i++) {
            if (student[i].score == x) {
                cout << "\nStudent with highest grade:" << endl;
                cout << "First Name: " << student[i].Fname << endl;
                cout << "Last Name: " << student[i].Lname << endl;
                cout << "Score: " << student[i].score << endl;
                cout << "Grade: " << student[i].grade << endl;
            }
        }

    return 0;
}