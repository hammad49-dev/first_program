#include <iostream>
using namespace std;

int main() {
    const int NUM_STUDENTS = 5;
    int marks[NUM_STUDENTS];
    int highest, lowest;
    float average, sum = 0;

    cout << "Enter marks of 5 students:" << endl;
    for(int i = 0; i < NUM_STUDENTS; i++) {
        cout << "Student " << (i + 1) << ": ";
        cin >> marks[i];
        sum += marks[i];
    }

    highest = lowest = marks[0];

    for(int i = 1; i < NUM_STUDENTS; i++) {
        if(marks[i] > highest) {
            highest = marks[i];
        }
        if(marks[i] < lowest) {
            lowest = marks[i];
        }
    }
   
    average = sum / NUM_STUDENTS;

    cout << "\nMarks of Students:" << endl;
    for(int i = 0; i < NUM_STUDENTS; i++) {
        cout << "Student " << (i + 1) << ": " << marks[i] << endl;
    }

    cout << "\nHighest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;
    cout << "Average Marks: " << average << endl;
    return 0;

}