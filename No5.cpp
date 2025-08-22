#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;

    cout << "Enter the string: ";
    getline(cin, input);

    int length = input.length();

    cout << "\nAll suffixes of the string:\n";

    for (int i = 0; i < length; ++i) {
        cout << input.substr(i) << endl;
    }

    return 0;
}
