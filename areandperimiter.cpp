#include <iostream>
using namespace std;

// Function to calculate the area 
double calculateArea(double side) {
    return side * side;
}
// Function to calculate the perimeter
double calculatePerimeter(double side) {
    return 4 * side;
}

int main() {
    double side;
    //Prompt user
    cout << "Enter the side length of the square: ";
    cin >> side;

    // Call functions and display results
    cout << "Area: " << calculateArea(side) << endl;
    cout << "Perimeter: " << calculatePerimeter(side) << endl;

    return 0;
}