class Solution {
public:
    int firstBadVersion(int n) {
        int st = 1;
        int end = n;
        int ans = n;

        while (st <= end) {
            int mid = st + (end - st) / 2;
            bool call = isBadVersion(mid);

            if (call == false) {
                st = mid + 1;
            }
            else {
                ans = mid;
                end = mid - 1;
            }
        }

        return ans;
    }
};