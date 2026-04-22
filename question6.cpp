#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    double numbers[SIZE];
    double sum = 0.0;

    // Populate the array using a loop
    cout << "Enter 5 numbers: " << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Value " << (i + 1) << ": ";
        cin >> numbers[i];
        
        // Add to sum to keep a total for the average calculation
        sum += numbers[i];
    }

    // Calculate and display average
    double average = sum / SIZE;
    cout << "The average is: " << average << endl;

    return 0;
}