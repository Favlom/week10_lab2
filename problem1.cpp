#include <iostream>
using namespace std;

void search(string& s, char& key) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout << "Found";
            return;
        }
    }
    cout << "Not found";
}