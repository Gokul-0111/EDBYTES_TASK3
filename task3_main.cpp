
#include <iostream>
#include <limits>
using namespace std;

int main() {
    double marks[3] = {};
    double average;
    char grade;
    for (int i = 0; i < 3; i++) {
        while (true) {
            cout << "Enter mark " << i + 1 << " (0-100): ";
            if (!(cin >> marks[i])) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input! Enter a number.\n";
                continue;
            }
            if (marks[i] < 0 || marks[i] > 100) {
                cout << "Marks must be between 0 and 100.\n";
                continue;
            }

            break;
        }
    }
    average = (marks[0] + marks[1] + marks[2]) / 3.0;
    if (average >= 80) {
        grade = 'A';
    }
    else if (average >= 65) {
        grade = 'B';
    }
    else if (average >= 50) {
        grade = 'C';
    }
    else if (average >= 40) {
        grade = 'D';
    }
    else {
        grade = 'F';
    }
    cout << "\nAverage: " << average << endl;
    cout << "Grade: " << grade << endl;

    return 0;
}
