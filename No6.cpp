#include <iostream>
#include <string>
using namespace std;

// a. Leftmost substring of length n
string leftSubstring(const string& str, int n) {
    if (n > str.length()) return "Invalid: n is longer than string length";
    return str.substr(0, n);
}

// b. Rightmost substring of length n
string rightSubstring(const string& str, int n) {
    if (n > str.length()) return "Invalid: n is longer than string length";
    return str.substr(str.length() - n, n);
}

// c. Substring from position n to m (0-based, m exclusive)
string middleSubstring(const string& str, int n, int m) {
    if (n < 0 || m > str.length() || n >= m) return "Invalid positions";
    return str.substr(n, m - n);
}

int main() {
    string input;
    int n, m;

    // Input string
    cout << "Enter the string: ";
    getline(cin, input);

    // Leftmost substring
    cout << "\nEnter n for leftmost substring: ";
    cin >> n;
    cout << "Leftmost substring of length " << n << ": " << leftSubstring(input, n) << endl;

    // Rightmost substring
    cout << "\nEnter n for rightmost substring: ";
    cin >> n;
    cout << "Rightmost substring of length " << n << ": " << rightSubstring(input, n) << endl;

    // Middle substring
    cout << "\nEnter starting index (n): ";
    cin >> n;
    cout << "Enter ending index (m): ";
    cin >> m;
    cout << "Substring from position " << n << " to " << m << ": " << middleSubstring(input, n, m) << endl;

    return 0;
}
