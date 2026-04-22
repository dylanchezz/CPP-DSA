#include <iostream>
#include <cctype> // Required for isupper() and islower()
using namespace std;

// Function to determine case
void determineCase(char ch) {
    if (isupper(ch)) {
        cout << "'" << ch << "' is an uppercase letter." << endl;
    } else if (islower(ch)) {
        cout << "'" << ch << "' is a lowercase letter." << endl;
    } else {
        cout << "'" << ch << "' is not an alphabetical letter." << endl;
    }
}

int main() {
    char userInput;

    //Prompt user
    cout << "Enter a single character: ";
    cin >> userInput;

    // Pass the input to our function
    determineCase(userInput);
    return 0;
}