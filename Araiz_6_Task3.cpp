#include <iostream>
using namespace std;

int main() {
    int subject1, subject2, subject3, subject4, subject5;

    cout << "Enter marks of 5 subjects: ";
    cin >> subject1 >> subject2 >> subject3 >> subject4 >> subject5;

    // 1. Arithmetic Operators
    int total = subject1 + subject2 + subject3 + subject4 + subject5;
    double average = total / 5.0;
    double percentage = (total % 500) / 5.0;

    // 2. Relational Operators
    bool averageCheck = average >= 50;
    bool s1Check = subject1 >= 40;
    bool s2Check = subject2 >= 40;
    bool s3Check = subject3 >= 40;
    bool s4Check = subject4 >= 40;
    bool s5Check = subject5 >= 40;

    bool allSubjectsPass = (subject1 >= 40) && (subject2 >= 40) && (subject3 >= 40) && (subject4 >= 40) && (subject5 >= 40);
    bool totalEqual = (total == 500);
    bool totalNotEqual = (total != 500);
    bool anySubjectLess = (subject1 < 40) || (subject2 < 40) || (subject3 < 40) || (subject4 < 40) || (subject5 < 40);

    // 3. Logical Operators
    bool eligible = (average >= 50) && (allSubjectsPass);
    bool reattempt = (average < 50) || (anySubjectLess);
    bool failFlag = !eligible;
    bool result = !failFlag;

    // 4. Ternary Operator
    string outcome = (average >= 50 && allSubjectsPass) ? "Pass" : "Fail";
    string grade = (percentage >= 85) ? "A" : (percentage >= 70) ? "B" : (percentage >= 50) ? "C" : "F";

    // 5. Unary Operators
    int passedSubjects = 0;
    (subject1 >= 40) ? passedSubjects++ : passedSubjects;
    (subject2 >= 40) ? passedSubjects++ : passedSubjects;
    (subject3 >= 40) ? passedSubjects++ : passedSubjects;
    (subject4 >= 40) ? passedSubjects++ : passedSubjects;
    (subject5 >= 40) ? passedSubjects++ : passedSubjects;

    int reattemptAttempts = 3;
    reattemptAttempts--;

    // Output
    cout << "\n--- Student Result System ---" << endl;
    cout << "Total Marks: " << total << " / 500" << endl;
    cout << "Average: " << average << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Average >= 50: " << averageCheck << endl;
    cout << "All Subjects >= 40: " << allSubjectsPass << endl;
    cout << "Total == 500: " << totalEqual << endl;
    cout << "Total != 500: " << totalNotEqual << endl;
    cout << "Eligible: " << eligible << endl;
    cout << "Reattempt: " << reattempt << endl;
    cout << "Result: " << result << endl;
    cout << "Outcome: " << outcome << endl;
    cout << "Grade: " << grade << endl;
    cout << "Passed Subjects: " << passedSubjects << endl;
    cout << "Remaining Attempts: " << reattemptAttempts << endl;

    return 0;
}
