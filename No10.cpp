#include <iostream>
#include <string>
using namespace std;
enum State { q0, q1, q2, q3 };
// Function to simulate DFA for substring "010"
bool contains010(const string& input) {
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
                current = (ch == '0') ? q3 : q0;
                break;
            case q3:
                current = q3; // stay in accepting state
                break;
        }
    }
    return current == q3;
}
int main() {
    string input;
    cout << "Enter a binary string (only 0 and 1): ";
    cin >> input;
    // Validate input
    for (char c : input) {
        if (c != '0' && c != '1') {
            cout << "Error: Invalid character. Only 0 and 1 allowed.\n";
            return 1;
        }
    }
    if (contains010(input)) {
        cout << "Accepted: The string contains the substring 010.\n";
    } else {
        cout << "Rejected: The string does not contain the substring 010.\n";
    }
    return 0;
}
