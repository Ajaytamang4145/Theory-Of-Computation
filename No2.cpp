#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    int position, length;

    cout << "Enter the string: ";
    getline(cin, input);

    cout << "Enter starting position (0-based index): ";
    cin >> position;
    cout << "Enter length of substring: ";
    cin >> length;

    if (position < 0 || position >= input.length()) {
        cout << "Error: Starting position is out of bounds!" << endl;
  
  } else {
      
  string result = input.substr(position, length);
        cout << "Substring: " << result << endl;
    }

    return 0;
}
