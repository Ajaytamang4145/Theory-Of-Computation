#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;

    cout << "Enter the string: ";
    getline(cin, input);

    int n = input.length();

    cout << "\nAll substrings of the given string:\n";

    for (int i = 0; i < n; i++) {
        for (int len = 1; len <= n - i; len++) {
            string sub = input.substr(i, len);
            cout << sub << endl;
        }
    }

    return 0;
}

