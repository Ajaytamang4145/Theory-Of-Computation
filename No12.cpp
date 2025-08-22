#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool hasEqualZerosOnes(const string& input) {
    stack<char> stk;

    for (char ch : input) {
        if (ch == '0') {
            // push 0
            stk.push('0');
        } else if (ch == '1') {
            if (!stk.empty() && stk.top() == '0') {
                // pop 0 to cancel out a 1
                stk.pop();
            } else {
                // no matching 0, push 1
                stk.push('1');
            }
        } else {
            // invalid character
            return false;
        }
    }
    // accept if stack empty (equal number of 0s and 1s)
    return stk.empty();
}
int main() {
    string input;
    cout << "Enter a binary string (only 0 and 1): ";
    cin >> input;

    if (hasEqualZerosOnes(input)) {
        cout << "Accepted: The string has equal number of 0s and 1s.\n";
    } else {
        cout << "Rejected: The string does not have equal number of 0s and 1s.\n";
    }
    return 0;
}
