class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int i = 0;
        string s1;

        while(s1.size() < n && i < words.size())
        {
            s1.append(words[i]);
            i++;
        }

        if(s1.size() != n)
        {
            return false;
        }

        int l = 0;
        int j = 0;

        while(l < s.size() && j < s1.size())
        {
            if(s1[l] != s[j])
            {
                return false;
            }
            l++;
            j++;
        }

        return true;
    }
};