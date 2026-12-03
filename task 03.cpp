/*
 * Lab : 02 - T3
 * Name : Umme Habiba
 * Roll No : 25-SE-40
 * Date : 02-12-2026
 * Purpose : Bug hunt - fix 5 bugs
 */
#include <iostream>
using namespace std;
int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18; // BUG 1: variable name cannot start with digit, 1stQuiz -> quiz1
    char grade = 'B'; // BUG 2: char needs single quotes, "B" -> 'B'
    double cgpa = 3.45; // BUG 3: cgpa has decimal, int -> double
    // BUG 4: PASS_MARKS = 40; removed, const value cannot be changed
    int semester = 1; // BUG 5: semester was not declared

    cout << "Quiz 1 : " << quiz1 << endl;
    cout << "Grade : " << grade << endl;
    cout << "CGPA : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    cout << "Semester : " << semester << endl;
    return 0;
}
