
class Solution {
public:
    bool isalphanum(char ch) {
        return (ch >= 'a' && ch <= 'z') ||
               (ch >= 'A' && ch <= 'Z') ||
               (ch >= '0' && ch <= '9');
    }

    char lower(char ch) {
        if(ch >= 'A' && ch <= 'Z') {
            return char(ch + 32);
        }
        return ch;
    }

    bool isPalindrome(string s) {
        string clean = "";

        for(char ch : s) {
            if(isalphanum(ch)) {
                clean += lower(ch);
            }
        }

        int left = 0;
        int right = clean.size() - 1;

        while(left < right) {
            if(clean[left] != clean[right]) {
                return false;
            }
            left++;
            right--;
        }

        return true;
    }
};
