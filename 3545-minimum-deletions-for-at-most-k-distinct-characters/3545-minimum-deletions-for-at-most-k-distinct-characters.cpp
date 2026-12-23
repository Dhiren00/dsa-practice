class Solution {
public:
    int minDeletion(string s, int k) {
        int dis = 0;
        unordered_map<char,int> m;

        for(int i = 0; i < s.size(); i++)
        {
            if(m.find(s[i]) == m.end())
            {
                dis++;
            }

            m[s[i]]++;
        }

        vector<int> ans;

        for(auto it : m)
        {
            ans.push_back(it.second);
        }

        sort(ans.begin(), ans.end());

        int s1 = dis - k;
        int sum = 0;

        for(int i = 0; i < s1; i++)
        {
            sum += ans[i];
        }

        return sum;
    }
};