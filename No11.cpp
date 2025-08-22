#include <iostream>
#include <string>
#include <set>
using namespace std;

enum State { q0, q1, q2 };

bool startsWith01(const string& input) {
    set<State> currentStates;
    currentStates.insert(q0);

    for (char ch : input) {
        set<State> nextStates;

        for (State state : currentStates) {
            switch (state) {
                case q0:
                    if (ch == '0') nextStates.insert(q1);
                    // if ch == '1', no next state (reject)
                    break;

                case q1:
                    if (ch == '1') nextStates.insert(q2);
                    // if ch == '0', no next state (reject)
                    break;

                case q2:
                    // Once in q2, any input stays in q2
                    if (ch == '0' || ch == '1') nextStates.insert(q2);
                    break;
            }
        }

        // If no states reachable, reject early
        if (nextStates.empty()) return false;

        currentStates = nextStates;
    }

    // Accept if q2 is one of current states
    return currentStates.find(q2) != currentStates.end();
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

    if (startsWith01(input)) {
        cout << "Accepted: String starts with 01.\n";
    } else {
        cout << "Rejected: String does not start with 01.\n";
    }

    return 0;
}
