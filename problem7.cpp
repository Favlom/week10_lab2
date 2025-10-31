#include <iostream>
using namespace std;

int countAuthentic(string s) {
    bool seen[26] = {false};
    int authentic = 0;

    for (int i = 0; i < s.length(); i++) {
        seen[s[i] - 'A'] = true;
    }

    for (int i = 0; i < 26; i++) {
        if (seen[i]) {
            authentic++;
        }
    }

    return authentic;
}

int main() {
    string s;
    cin >> s;
    cout << countAuthentic(s) << endl;
    return 0;
}