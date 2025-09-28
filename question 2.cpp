#include <iostream>
using namespace std;

int main() {
    // create a variable speed
    int speed = 0;

    /**
     * HOMEWORK TODO 2: repeat the following code indefinitely,
     * ending before return 0; i.e. keep reading user input and printing the status
     * You don't need to terminate the program in code,
     * use Ctrl+C to stop the program when you want to.
     */

    while (true) {
        cout << "Enter speed: ";
        cin >> speed;

        
        if (speed > 0) {
            cout << "Moving forward" << endl;
        } else if (speed < 0) {
            cout << "Moving backward" << endl;
        } else {
            cout << "Stopped" << endl;
        }
    }
    

    // your code should end before this line
    return 0;
}