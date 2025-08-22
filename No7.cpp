#include <iostream>
#include <string>
using namespace std;

// DFA states
enum State { q0, q1 };

// Function to simulate the DFA
bool endsWithB(const string& input) {
    State current = q0;

    for (char ch : input) {
        if (ch == 'a') {
            if (current == q0) current = q0;
            else if (current == q1) current = q0;
        }
        else if (ch == 'b') {
            if (current == q0) current = q1;
            else if (current == q1) current = q1;
        }
        else {
            // Invalid character
            cout << "Error: Invalid input '" << ch << "'\n";
            return false;
        }
    }

    // Accept if ending state is q1
    return current == q1;
}
int main() {
    string input;
    cout << "Enter a string (only a and b): ";
    cin >> input;

    if (endsWithB(input)) {
        cout << "Accepted: The string ends with 'b'.\n";
    } else {
        cout << "Rejected: The string does not end with 'b'.\n";
    }

    return 0;
}
