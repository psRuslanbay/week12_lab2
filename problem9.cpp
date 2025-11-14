#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string normalize(string s) {
    if (!s.empty()) {
        s[0] = toupper(s[0]);
        for (int i = 1; i < s.length(); i++) {
            s[i] = tolower(s[i]);
        }
    }
    return s;
}

int main() {
    string word;
    cin >> word;
    
    cout << normalize(word);
    
    return 0;
}