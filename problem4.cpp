#include <iostream>
using namespace std;

bool isPalindrome(string s) {
    int left = 0;
    int right = s.length() - 1;
    
    while (left < right) {
        char leftChar = s[left];
        char rightChar = s[right];
        
        if (leftChar >= 'A' && leftChar <= 'Z') {
            leftChar = leftChar - 'A' + 'a';
        }
        if (rightChar >= 'A' && rightChar <= 'Z') {
            rightChar = rightChar - 'A' + 'a';
        }
        
        if (leftChar != rightChar) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}