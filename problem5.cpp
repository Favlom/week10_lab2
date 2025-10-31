#include <iostream>
using namespace std;

int count(const string& s, char a) {
    int counter = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == a) {
            counter++;
        }
    }
    return counter;
}