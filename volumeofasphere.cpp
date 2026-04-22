#include <iostream>
#include <cmath> //Handle mathematical operations using pow
using namespace std;

int main() {
    double radius, volume;
    const double PI = 3.142;

    //Prompt user
    cout << "Enter the radius of the sphere: ";
    cin >> radius;

    // Compute volume
    volume = (4.0 / 3.0) * PI * pow(radius, 3);

    // Display the result
    cout << "The volume of the sphere is: " << volume << endl;

    return 0;
}