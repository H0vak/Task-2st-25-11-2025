#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

bool isUpperLatin(string s) {
    for (int i = 0; i < s.size(); i++) {
        if (s[i] < 'A' || s[i] > 'Z') return false;
    }
    return true;
}

bool isLowerLatin(string s) {
    for (int i = 0; i < s.size(); i++) {
        if (s[i] < 'a' || s[i] > 'z') return false;
    }
    return true;
}

string processWords(string words[], int n) {
    string result = "";
    for (int i = 0; i < n; i++) {
        if (isUpperLatin(words[i])) {
            result += words[i] + "\n";
        }
    }
    for (int i = 0; i < n; i++) {
        if (isLowerLatin(words[i])) {
            result += words[i] + "\n";
        }
    }
    return result;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int n = 20;
    string words[n];

    cout << "Введіть 20 слів (кожне з нового рядка):" << endl;
    for (int i = 0; i < n; i++) {
        getline(cin, words[i]);
        if (words[i].empty()) i--;
    }

    string output = processWords(words, n);

    cout << "Результат:" << endl;
    cout << output;
    return 0;
}