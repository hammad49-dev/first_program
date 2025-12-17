#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;  
    float prices[SIZE]; 

    cout << "Enter the prices of 5 products:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Price of product " << (i + 1) << ": ";
        cin >> prices[i];
    }
    
    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - i - 1; j++) {
            if (prices[j] > prices[j + 1]) {
                
                float temp = prices[j];
                prices[j] = prices[j + 1];
                prices[j + 1] = temp;
            }
        }
    }

    cout << "\nPrices in ascending order:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Product " << (i + 1) << ": " << prices[i] << endl;
    }
    return 0;

}