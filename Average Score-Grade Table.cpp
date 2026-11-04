#include <iostream>
#include <iomanip>
using namespace std;

void displayTitle();
double getAverage();
char getGrade(double average);
void displayResult(double average, char grade);

int main() {
    double average;
    char grade;

    displayTitle();

    average = getAverage();
    grade = getGrade(average);

    displayResult(average, grade);

    return 0;
}

void displayTitle() {
    cout << "Find Average for 5 Scores" << endl;
	cout << "--------------------------" << endl;
    cout << "--------------------------" << endl;

}

double getAverage() {
    int score;
    int total = 0;
    double average;

    for (int i = 1; i <= 5; i++) {
        do {
            cout << "Enter score " << i << ": ";
            cin >> score;

            if (score < 0 || score > 100) {
                cout << "!!! INVALID SCORE" << endl;
            }
		} while (score < 0 || score > 100);

        total = total + score;
    }

    average = total / 5.0;

    return average;
}

char getGrade(double average) {
    char grade;

    if (average <= 100 && average >= 80)
        grade = 'A';
    else if (average <= 79 && average >= 65)
        grade = 'B';
    else if (average <= 64 && average >= 50)
        grade = 'C';
    else if (average <= 49 && average >= 40)
        grade = 'D';
    else
        grade = 'F';

    return grade;
}

void displayResult(double average, char grade) {
    cout << fixed << setprecision(2);

    cout << "Average score: " << average << endl;
    cout << "Grade: " << grade << endl;

    return;
}