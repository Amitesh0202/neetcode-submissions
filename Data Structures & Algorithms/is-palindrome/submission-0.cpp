class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0;
        int end = s.size() - 1;

        while (start < end) {
            if (!isalnum(s[start])) {
                start++;              // skip it
            }
            else if (!isalnum(s[end])) {
                end--;                // skip it
            }
            else {
                if (tolower(s[start]) != tolower(s[end])) {
                    return false;
                }
                start++;
                end--;
            }
        }
        return true;
    }
};