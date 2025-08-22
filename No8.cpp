#include <iostream>
#include <string>
using namespace std;

// DFA states
enum State { q0, q1, q2 };

// Function to simulate DFA for strings ending with "01"
bool endsWith01(const string& input) {
    State current = q0;

    for (char ch : input) {
        switch (current) {
            case q0:
                current = (ch == '0') ? q1 : q0;
                break;
            case q1:
                current = (ch == '0') ? q1 : q2;
                break;
            case q2:
                current = (ch == '0') ? q1 : q0;
                break;
        }
    }

    return current == q2; // Accepting state
}

int main() {
    string input;
    cout << "Enter a binary string (only 0 and 1): ";
    cin >> input;

    // Validate input
    for (char c : input) {
        if (c != '0' && c != '1') {
            cout << "Error: Invalid input. Only 0 and 1 allowed.\n";
            return 1;
        }
    }

    // Run DFA
    if (endsWith01(input)) {
        cout << "Accepted: String ends with 01.\n";
    } else {
        cout << "Rejected: String does not end with 01.\n";
    }

    return 0;
}
