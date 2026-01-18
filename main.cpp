#include <iostream>
#include <vector>
using namespace std;

int main() {
    int numCourses;
    cout << "Enter the number of courses: ";
    cin >> numCourses;

    vector<double> grades(numCourses);
    vector<double> credits(numCourses);

    double totalCredits = 0;
    double totalGradePoints = 0;

    cout << "\n--- Enter Course Details ---\n";
    for(int i = 0; i < numCourses; i++) {
        cout << "\nCourse " << i + 1 << " grade (0–10): ";
        cin >> grades[i];

        cout << "Course " << i + 1 << " credit hours: ";
        cin >> credits[i];

        totalCredits += credits[i];
        totalGradePoints += grades[i] * credits[i];
    }

    double gpa = totalGradePoints / totalCredits;
    double cgpa = gpa;

    cout << "\n----------- RESULT -----------\n";
    for(int i = 0; i < numCourses; i++) {
        cout << "Course " << i + 1
             << " → Grade: " << grades[i]
             << ", Credits: " << credits[i] << endl;
    }

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Semester GPA: " << gpa << endl;
    cout << "Final CGPA: " << cgpa << endl;

    return 0;
}
