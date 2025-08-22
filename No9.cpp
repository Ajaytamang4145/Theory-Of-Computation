#include <iostream>
#include <string>
#include <cctype>
#include <unordered_set>
using namespace std;

// List of C keywords
bool isKeyword(const string& word) {
    static unordered_set<string> keywords = {
        "auto", "break", "case", "char", "const", "continue", "default", "do",
        "double", "else", "enum", "extern", "float", "for", "goto", "if", "int",
        "long", "register", "return", "short", "signed", "sizeof", "static",
        "struct", "switch", "typedef", "union", "unsigned", "void", "volatile",
        "while"
    };
    return keywords.find(word) != keywords.end();
}

// Check if valid identifier
bool isValidIdentifier(const string& str) {
    if (str.empty()) return false;

    // First character must be letter or underscore
    if (!(isalpha(str[0]) || str[0] == '_'))
        return false;

    // Rest can be letters, digits, or underscore
    for (char c : str) {
        if (!(isalnum(c) || c == '_'))
            return false;
    }

    // Should not be a keyword
    if (isKeyword(str))
        return false;

    return true;
}

int main() {
    string input;

    cout << "Enter a string to check if it's a valid C identifier: ";
    cin >> input;

    if (isKeyword(input)) {
        cout << "\"" << input << "\" is a C keyword. Not a valid identifier.\n";
    } else if (isValidIdentifier(input)) {
        cout << "\"" << input << "\" is a valid C identifier.\n";
    } else {
        cout << "\"" << input << "\" is NOT a valid C identifier.\n";
    }

    return 0;
}
