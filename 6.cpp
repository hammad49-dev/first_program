#include <iostream>
using namespace std;

int main() {
    int luckyNumbers[12] = {23, 5, 78, 19, 45, 12, 8, 33, 67, 90, 2, 56};
    int size = 12;
    int guess, i, j;

    cout << "Guess a lucky number: ";
    cin >> guess;
    
    bool found = false;
    for (i = 0; i < size; i++) {
        if (luckyNumbers[i] == guess) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "Congratulations! You guessed the lucky number using Linear Search!" << endl;
    } else {
        cout << "Better luck next time! (Linear Search)" << endl;
    }

    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (luckyNumbers[j] > luckyNumbers[j + 1]) {

                int temp = luckyNumbers[j];
                luckyNumbers[j] = luckyNumbers[j + 1];
                luckyNumbers[j + 1] = temp;
            }
        }
    }
    
    int left = 0, right = size - 1, mid;
    found = false;

    while (left <= right) {
        mid = left + (right - left) / 2;

        if (luckyNumbers[mid] == guess) {
            found = true;
            break;
        } else if (luckyNumbers[mid] < guess) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found) {
        cout << "Congratulations! You guessed the lucky number using Binary Search!" << endl;
    } else {
        cout << "Better luck next time! (Binary Search)" << endl;
    }

    return 0;
}