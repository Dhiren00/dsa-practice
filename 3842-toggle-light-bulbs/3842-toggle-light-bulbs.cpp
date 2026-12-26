class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        map<int,int> m;
        vector<int> ans;

        for(int i = 0; i < n; i++)
        {
            if(m.find(bulbs[i]) == m.end())
            {
                m[bulbs[i]] = 1;
            }
            else
            {
                if(m[bulbs[i]] == 1)
                {
                    m[bulbs[i]] = 0;
                }
                else
                {
                    m[bulbs[i]] = 1;
                }
            }
        }

        for(auto it : m)
        {
            if(it.second == 1)
            {
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};