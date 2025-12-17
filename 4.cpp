#include <iostream>
using namespace std;

int main() {
    const int ROWS = 4, SEATS = 5;
    char seats[ROWS][SEATS];

    cout << "Enter seat status for " << ROWS << " rows (5 seats each):\n";
    cout << "Use 'B' for occupied and 'F' for available\n";
    
    for(int i = 0; i < ROWS; i++) {
        cout << "Row " << (i+1) << ": ";
        for(int j = 0; j < SEATS; j++) {
            cin >> seats[i][j];
        }
    }

    int row, seat;
    cout << "\nEnter seat to check:\n";
    cout << "Row number (1-4): ";
    cin >> row;
    cout << "Seat number (1-5): ";
    cin >> seat;

    row--;
    seat--;

    if(row >= 0 && row < ROWS && seat >= 0 && seat < SEATS) {
        if(seats[row][seat] == 'B') {
            cout << "Occupied";
        } else {
            cout << "Available";
        }
    } else {
        cout << "Invalid seat selection!";
    }
    return 0;

}