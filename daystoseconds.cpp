#include <iostream>
using namespace std;
int main() {
    int days;

    // Prompt user
    cout << "Enter the number of days: ";
    cin >> days;
    
    //Convert days to seconds
    long long seconds = static_cast<long long>(days) * 24 * 3600;

    // Output the result
    cout << days << " days is " << seconds << " seconds." << std::endl;
    return 0;
}