class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.size() - 1;

        while (i < j) {

            // Skip special characters from left
            if (!isalnum((unsigned char)s[i])) {
                i++;
                continue;
            }

            // Skip special characters from right
            if (!isalnum((unsigned char)s[j])) {
                j--;
                continue;
            }

            // Compare lowercase characters
            if (tolower((unsigned char)s[i]) !=
                tolower((unsigned char)s[j])) {
                return false;
            }

            i++;
            j--;
        }

        return true;
    }
};