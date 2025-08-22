#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename;
    char ch;
    int characters = 0, lines = 0;
    cout << "Enter the filename: ";
    cin >> filename;
    ifstream file(filename);

    if (!file.is_open()) {
        cerr << "Error: Could not open the file " << filename << endl;
        return 1;
    }
    while (file.get(ch)) {
        characters++;

        if (ch == '\n') {
            lines++;
        }
    }
    file.close();

    cout << "Total Characters: " << characters << endl;
    cout << "Total Lines: " << lines << endl;

    return 0;
}
