#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int MAX_STUDENTS = 50;
const int SUBJECTS = 3;
const double PASS_MARK = 50.0;

int main() {

    string names[MAX_STUDENTS];
    double marks[MAX_STUDENTS][SUBJECTS];
    double totals[MAX_STUDENTS] = {};
    double averages[MAX_STUDENTS] = {};
    string grades[MAX_STUDENTS];
    string statuses[MAX_STUDENTS];

    int studentCount = 0;
    int choice;

    string subjectNames[SUBJECTS] = {
        "Programming", "Math", "English"
    };

    cout << "====================================\n";
    cout << "     STUDENT GRADE CALCULATOR\n";
    cout << "====================================\n";

    do {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Add Students\n";
        cout << "2. Display Results\n";
        cout << "3. Class Statistics\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input!\n";
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0;
            continue;
        }

        switch (choice) {

        case 1: {
            int newCount;

            if (studentCount >= MAX_STUDENTS) {
                cout << "Student list is full!\n";
                break;
            }

            cout << "How many students? ";

            if (!(cin >> newCount)) {
                cout << "Invalid input!\n";
                cin.clear();
                cin.ignore(10000, '\n');
                break;
            }

            if (newCount <= 0 ||
                newCount > MAX_STUDENTS - studentCount) {
                cout << "Invalid number of students!\n";
                break;
            }

            for (int i = 0; i < newCount; i++) {

                int index = studentCount;

                cout << "\nEnter student name: ";
                cin >> ws;
                getline(cin, names[index]);

                totals[index] = 0;

                for (int j = 0; j < SUBJECTS; j++) {

                    do {
                        cout << "Enter "
                             << subjectNames[j]
                             << " mark (0-100): ";

                        if (!(cin >> marks[index][j])) {
                            cout << "Invalid input!\n";
                            cin.clear();
                            cin.ignore(10000, '\n');
                            marks[index][j] = -1;
                        }
                        else if (marks[index][j] < 0 ||
                                 marks[index][j] > 100) {
                            cout << "Mark must be between 0 and 100!\n";
                        }

                    } while (marks[index][j] < 0 ||
                             marks[index][j] > 100);

                    totals[index] += marks[index][j];
                }

                averages[index] = totals[index] / SUBJECTS;

                if (averages[index] >= 90)
                    grades[index] = "A";
                else if (averages[index] >= 80)
                    grades[index] = "B";
                else if (averages[index] >= 70)
                    grades[index] = "C";
                else if (averages[index] >= 60)
                    grades[index] = "D";
                else
                    grades[index] = "F";

                if (averages[index] >= PASS_MARK) {
                    if (marks[index][0] >= PASS_MARK &&
                        marks[index][1] >= PASS_MARK &&
                        marks[index][2] >= PASS_MARK) {
                        statuses[index] = "Pass";
                    }
                    else {
                        statuses[index] = "Fail";
                    }
                }
                else {
                    statuses[index] = "Fail";
                }

                studentCount++;
            }

            cout << "\nStudents added successfully!\n";
            break;
        }

        case 2: {

            if (studentCount == 0) {
                cout << "No students available!\n";
            }
            else {
                cout << "\n========== RESULTS ==========\n";

                cout << left
                     << setw(20) << "Name"
                     << setw(10) << "Total"
                     << setw(12) << "Average"
                     << setw(10) << "Grade"
                     << "Status\n";

                for (int i = 0; i < studentCount; i++) {
                    cout << left
                         << setw(20) << names[i]
                         << setw(10) << totals[i]
                         << setw(12) << fixed
                         << setprecision(2) << averages[i]
                         << setw(10) << grades[i]
                         << statuses[i] << "\n";
                }
            }

            break;
        }

        case 3: {

            if (studentCount == 0) {
                cout << "No students available!\n";
            }
            else {
                int passed = 0;
                int failed = 0;
                double classTotal = 0;
                double highest = averages[0];
                double lowest = averages[0];
                string topStudent = names[0];

                for (int i = 0; i < studentCount; i++) {

                    classTotal += averages[i];

                    if (statuses[i] == "Pass")
                        passed++;
                    else
                        failed++;

                    if (averages[i] > highest) {
                        highest = averages[i];
                        topStudent = names[i];
                    }

                    if (averages[i] < lowest)
                        lowest = averages[i];
                }

                cout << "\n====== CLASS STATISTICS ======\n";
                cout << "Students: " << studentCount << "\n";
                cout << "Class Average: "
                     << classTotal / studentCount << "\n";
                cout << "Passed: " << passed << "\n";
                cout << "Failed: " << failed << "\n";
                cout << "Highest Average: " << highest << "\n";
                cout << "Top Student: " << topStudent << "\n";
                cout << "Lowest Average: " << lowest << "\n";
            }

            break;
        }

        case 4:
            cout << "Thank you for using our program!\n";
            break;

        default:
            cout << "Invalid choice! Choose 1-4.\n";
        }

    } while (choice != 4);

    return 0;
}
