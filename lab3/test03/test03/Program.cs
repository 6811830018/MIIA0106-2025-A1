#include <iostream>
#include <string>

using  std;

struct Student
{
    string id;
    string name;
    double score1;
    double score2;
    double score3;
    double total;
    double average;
    string grade;

    void Calculate()
    {
        total = score1 + score2 + score3;
        average = total / 3.0;
        grade = GradeFromAverage(average);
    }

    static string GradeFromAverage(double avg)
    {
        if (avg >= 80.0) return "A";
        if (avg >= 75.0) return "B+";
        if (avg >= 70.0) return "B";
        if (avg >= 65.0) return "C+";
        if (avg >= 60.0) return "C";
        if (avg >= 50.0) return "D";
        return "F";
    }
    };
int main()
    {
    Student student;
    cout << " Enter Student ID: ";
    cin >> student ID );
    cout << "Enter Student Name: ";
    getline(cin, student.name);
    cout << "Enter Score 1: ";
    cin >> student.score1;
    cout << "Enter Score 2: ";
    cin >> student.score2;
    cout << "Enter Score 3: ";
    cin >> student.score3;
    student.Calculate();
    cout << fixed << setprecision(2);
    cout << "\nStudent ID: " << student.id << endl;
    cout << "Student Name: " << student.name << endl;
    cout << "Score 1: " << student.score1 << endl;
    cout << "Score 2: " << student.score2 << endl;
    cout << "Score 3: " << student.score3 << endl;
    cout << "Total Score: " << student.total << endl;
    cout << "Average Score: " << student.average << endl;
    cout << "Grade: " << student.grade << endl;
    return 0;
}



























