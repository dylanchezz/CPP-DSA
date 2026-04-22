#include <iostream>
using namespace std;

int main() {
    // SET X TO 0, Y TO 20 [cite: 20]
    double x = 0.0; 
    int y = 20;

    // REPEAT.. UNTIL using  do..while
    do {
        y -= 4;           // SUBTRACT 4 FROM Y [cite: 23]
        x += (2.0 / y);   // ADD 2/y TO X 
                          
    } while (!(y < 6));   // UNTIL Y IS LESS THAN 6 

    // DISPLAY X 
    cout << "The final value of X is: " << x << endl;

    return 0;
}