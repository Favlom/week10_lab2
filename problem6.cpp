#include <iostream>
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; i < 26; i++) {
        counts[i] = 0;
    }
    
    int i = 0;
    while (s[i] != '\0') {
        char c = s[i];
        if (c >= 'A' && c <= 'Z') {
            c = c - 'A' + 'a';
        }
        if (c >= 'a' && c <= 'z') {
            counts[c - 'a']++;
        }
        i++;
    }
}

int main() {
    const int MAX_SIZE = 100;
    char s[MAX_SIZE];
    int counts[26];
    
    cout << "Enter a string: ";
    
    int i = 0;
    char ch;
    while (cin.get(ch) && ch != '\n' && i < MAX_SIZE - 1) {
        s[i] = ch;
        i++;
    }
    s[i] = '\0';
    
    count(s, counts);
    
    cout << "Letter counts:" << endl;
    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            cout << char('a' + i) << ": " << counts[i] << endl;
        }
    }
    
    return 0;
}