#include <iostream>
using namespace std;

void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    while (*str != '\0') {
        char c = *str;
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
                c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
                vowelCount++;
                } else {
                    consonantCount++;
                }
        }
        str++;
    }
}

int main() {
    char str[100];
    int vowels, consonants;

    cin.getline(str, 100);
    countChar(str, vowels, consonants);

    cout << "vowels: " << vowels << "\nconsonants: " << consonants;
    return 0;
}