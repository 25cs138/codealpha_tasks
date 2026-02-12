#include <iostream>
using namespace std;

int main() {
    int n;
    float grade[20], credit[20];
    float totalCredits = 0, totalPoints = 0;

    cout << "Enter number of courses: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        cout << "\nCourse " << i + 1 << endl;
        cout << "Enter grade: ";
        cin >> grade[i];
        cout << "Enter credit hours: ";
        cin >> credit[i];

        totalCredits += credit[i];
        totalPoints += grade[i] * credit[i];
    }

    float gpa = totalPoints / totalCredits;
    float cgpa = gpa;

    cout << "\n--- Course Grades ---\n";
    for(int i = 0; i < n; i++) {
        cout << "Course " << i + 1 << " Grade: " << grade[i] << endl;
    }

    cout << "\nFinal CGPA: " << cgpa << endl;

    return 0;
}
