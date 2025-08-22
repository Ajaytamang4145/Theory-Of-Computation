#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool accepts_0n1n(const string& input) {
    stack<char> stk;

    int i = 0;
    int n = input.length();

    // Phase 1: push for every '0'
    while (i < n && input[i] == '0') {
        stk.push('X');
        i++;
    }

    // If no zeros read or string empty, reject
    if (stk.empty()) return false;

    // Phase 2: pop for every '1'
    while (i < n && input[i] == '1') {
        if (stk.empty()) return false; // no matching 0
        stk.pop();
        i++;
    }

    // Accept if all input read and stack empty
    return (i == n && stk.empty());
}

int main() {
    string input;
    cout << "Enter a string over {0,1}: ";
    cin >> input;

    // Validate input
    for (char c : input) {
        if (c != '0' && c != '1') {
            cout << "Invalid input! Only 0 and 1 allowed.\n";
            return 1;
        }
    }

    if (accepts_0n1n(input)) {
        cout << "Accepted: String is in the language 0^n1^n.\n";
    } else {
        cout << "Rejected: String is NOT in the language 0^n1^n.\n";
    }

    return 0;
}
