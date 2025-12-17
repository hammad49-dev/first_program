#include <iostream>
using namespace std;

int main() {
    const int SIZE = 7;  
    double temperatures[SIZE];  //
    double sum = 0.0, highest, lowest;

   
    cout << "Enter the temperatures for 7 days:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Day " << (i + 1) << ": ";
        cin >> temperatures[i];
    }

    highest = temperatures[0];
    lowest = temperatures[0];

    for (int i = 0; i < SIZE; i++) {
        sum += temperatures[i];

        if (temperatures[i] > highest) {
            highest = temperatures[i];
        }

        if (temperatures[i] < lowest) {
            lowest = temperatures[i];
        }
    }

    double average = sum / SIZE;

    cout << "Average temperature: " << average << endl;
    cout << "Highest temperature: " << highest << endl;
    cout << "Lowest temperature: " << lowest << endl;
    return 0;
}