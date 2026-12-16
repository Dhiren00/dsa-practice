class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int sum = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            sum += nums[i];
        }

        int target = sum - x;

        if(target < 0)
            return -1;

        if(target == 0)
            return nums.size();

        int j = 0;
        int length = -1;
        int current = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            current += nums[i];

            while(current > target)
            {
                current -= nums[j];
                j++;
            }

            if(current == target)
            {
                length = max(length, i-j+1);
            }
        }

        if(length == -1)
            return -1;

        return nums.size() - length;
    }
};