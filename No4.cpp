#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;

    cout << "Enter the string: ";
    getline(cin, input);

    int length = input.length();

    cout << "\nAll prefixes of the string:\n";

    for (int i = 1; i <= length; ++i) {
        cout << input.substr(0, i) << endl;
    }

    return 0;
}
