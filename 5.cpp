#include <string>
using namespace std;

class Solution {
public:
    int expand(string &s, int left, int right) {
        while (left >= 0 && right < s.length() && s[left] == s[right]) {
            left--;
            right++;
        }
        return right - left - 1;   // length of palindrome
    }

    string longestPalindrome(string s) {
        int start = 0, end = 0;

        for (int i = 0; i < s.length(); i++) {
            int odd = expand(s, i, i);       // odd length palindrome
            int even = expand(s, i, i + 1);  // even length palindrome
            int len = max(odd, even);

            if (len > end - start) {
                start = i - (len - 1) / 2;
                end = i + len / 2;
            }
        }
        return s.substr(start, end - start + 1);
    }
};
/*A palindrome can be expanded from its center.

Each character can be a center for:

Odd length palindrome (single center)

Even length palindrome (two centers)

From each center, expand left and right while characters are equal.

Keep track of the longest length found.

Finally, return the longest palindromic substring.*/