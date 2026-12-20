class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        for(int i = 0; i < n; i++)
        {
            int m = nums[i];
            int mi = nums[i];

            for(int j = i; j < n; j++)
            {
                m = max(m, nums[j]);
                mi = min(mi, nums[j]);

                int ans1 = m - mi;
                ans += ans1;
            }
        }

        return ans;
    }
};