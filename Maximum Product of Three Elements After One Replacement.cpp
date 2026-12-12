class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long x = 100000LL;

        return max({
            x * nums[n-1] * nums[n-2],
            -x * nums[0] * nums[n-1],
            x * nums[0] * nums[1],
            -x * nums[n-1] * nums[n-2]
        });
    }
};