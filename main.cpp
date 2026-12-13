#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int MAX = 50;

    string name[MAX];
    int mark1[MAX], mark2[MAX], mark3[MAX];
    double avg[MAX];

    int choice;
    int n = 0;

    cout << "Welcome to Student Grade Calculator" << endl;

    do
    {
        cout << "\n1. Enter Students Data" << endl;
        cout << "2. Show Students Results" << endl;
        cout << "3. Show Class Average" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:

            cout << "Enter number of students: ";
            cin >> n;

            while (n < 1 || n > MAX)
            {
                cout << "Invalid number! Try again: ";
                cin >> n;
            }

            for (int i = 0; i < n; i++)
            {
                cout << "\nEnter student name: ";
                cin >> name[i];

                cout << "Enter first mark: ";
                cin >> mark1[i];

                while (mark1[i] < 0 || mark1[i] > 100)
                {
                    cout << "Invalid mark! Try again: ";
                    cin >> mark1[i];
                }

                cout << "Enter second mark: ";
                cin >> mark2[i];

                while (mark2[i] < 0 || mark2[i] > 100)
                {
                    cout << "Invalid mark! Try again: ";
                    cin >> mark2[i];
                }

                cout << "Enter third mark: ";
                cin >> mark3[i];

                while (mark3[i] < 0 || mark3[i] > 100)
                {
                    cout << "Invalid mark! Try again: ";
                    cin >> mark3[i];
                }

                avg[i] = (mark1[i] + mark2[i] + mark3[i]) / 3.0;
            }

            cout << "Data saved successfully!" << endl;
            break;

        case 2:

            if (n == 0)
            {
                cout << "Please enter students data first!" << endl;
            }
            else
            {
                for (int i = 0; i < n; i++)
                {
                    cout << "\nStudent Name: " << name[i] << endl;
                    cout << "Average: " << avg[i] << endl;

                    if (avg[i] >= 50 && mark1[i] >= 50 &&
                        mark2[i] >= 50 && mark3[i] >= 50)
                    {
                        cout << "Result: Passed" << endl;

                        if (avg[i] >= 85)
                            cout << "Grade: Excellent" << endl;
                        else if (avg[i] >= 75)
                            cout << "Grade: Very Good" << endl;
                        else if (avg[i] >= 65)
                            cout << "Grade: Good" << endl;
                        else
                            cout << "Grade: Pass" << endl;
                    }
                    else
                    {
                        cout << "Result: Failed" << endl;
                    }
                }
            }
            break;

        case 3:

            if (n == 0)
            {
                cout << "No students data!" << endl;
            }
            else
            {
                double total = 0;

                for (int i = 0; i < n; i++)
                {
                    total = total + avg[i];
                }
9
                cout << "Class Average = " << total / n << endl;
            }
            break;

        case 4:

            cout << "Goodbye!" << endl;
            break;

        default:

            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 4);

    return 0;
}
