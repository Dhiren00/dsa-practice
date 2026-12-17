class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n-1] = 1;

        // First loop: Left to right
        for(int i = 2; i < n; i++)
        {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2])
            {
                left[i] = left[i-1] + 1;
            }
        }

        // Second loop: Right to left
        for(int i = n-3; i >= 0; i--)
        {
            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1])
            {
                right[i] = right[i+1] + 1;
            }
        }

        int ans = 2;

        // Third loop: Try replacing every element
        for(int i = 0; i < n; i++)
        {
            // Extend left side
            if(i > 0)
            {
                ans = max(ans, left[i-1] + 1);
            }

            // Extend right side
            if(i < n-1)
            {
                ans = max(ans, right[i+1] + 1);
            }

            // Try connecting both sides
            if(i > 0 && i < n-1)
            {
                int diff = nums[i+1] - nums[i-1];

                if(diff % 2 == 0)
                {
                    int d = diff / 2;
                    int l = 1, r = 1;

                    // Check left difference
                    if(i >= 2 && nums[i-1] - nums[i-2] == d)
                    {
                        l = left[i-1];
                    }

                    // Check right difference
                    if(i + 2 < n && nums[i+2] - nums[i+1] == d)
                    {
                        r = right[i+1];
                    }

                    ans = max(ans, l + 1 + r);
                }
            }
        }

        return ans;
    }
};