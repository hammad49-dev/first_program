#include <iostream>
#include <string>
using namespace std;

int main() {
    string itemNames[6];
    int stock[6];

    // Input item names and their quantities
    cout << "Enter the names and stock quantities for 6 items:\n";
    for (int i = 0; i < 6; i++) {
        cout << "Item " << i + 1 << " name: ";
        cin >> itemNames[i];
        cout << "Item " << i + 1 << " stock quantity: ";
        cin >> stock[i];
    }

    // Search for an item by name
    string nameToSearch;
    cout << "Enter the name of the item to search: ";
    cin >> nameToSearch;

    // Search for the item in the arrays
    bool found = false;
    int index = -1;
    for (int i = 0; i < 6; i++) {
        if (itemNames[i] == nameToSearch) {
            found = true;
            index = i;
            break;
        }
    }

    // Output the result
    if (found) {
        if (stock[index] > 0) {
            cout << "Item: " << itemNames[index] << ", Stock Available: " << stock[index] << "\n";
        } else {
            cout << "Stock Not Available\n";
        }
    } else {
        cout << "Item not found\n";
    }
    return 0;

}