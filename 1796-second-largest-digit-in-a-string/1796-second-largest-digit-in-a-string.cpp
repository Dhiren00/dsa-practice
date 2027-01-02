class Solution {
public:
    int secondHighest(string s) {
        int ans = -1;
        int previous = -1;

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                int digit = s[i] - '0';

                if (digit > ans) {
                    previous = ans;
                    ans = digit;
                }
                else if (digit < ans && digit > previous) {
                    previous = digit;
                }
            }
        }

        return previous;
    }
};