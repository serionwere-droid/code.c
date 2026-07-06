#include <iostream>
#include <string>

using namespace std;

int main() {
    string student_name, Scholarship;
    float exam_marks, attendance_percentage;
    
    cout << "Enter student name: ";
    getline(cin, student_name);
    
    cout << "Enter exam marks (0-100): ";
    cin >> exam_marks;
    
    cout << "Enter attendance percentage (0-100): ";
    cin >> attendance_percentage;
    
    // Clear input buffer safely
    cin.ignore(); 
    
    // Nested logic to determine scholarship
    if (exam_marks >= 70) {
        if (attendance_percentage >= 80) {
            Scholarship = "Full Scholarship";
        } else {
            Scholarship = "Partial Scholarship";
        }
    } 
    else if (exam_marks >= 50 && exam_marks <= 69) {
        if (attendance_percentage >= 85) {
            Scholarship = "Partial Scholarship";    
        } else {
            Scholarship = "No Scholarship";    
        }
    } 
    else {
        Scholarship = "No Scholarship";
    }
    
    cout << "\n-------------------------------------\n";
    cout << "Student Name: " << student_name << endl;
    cout << "Scholarship Status: " << Scholarship << endl;
    cout << "-------------------------------------\n";
    
	cin.get();
    return 0;   
}