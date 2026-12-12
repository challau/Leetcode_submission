class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long x = 100000;

        long long a = x * nums[n-1] * nums[n-2];

        long long b = -x * nums[0] * nums[n-1];

        long long c = x * nums[0] * nums[1];

        return max({a, b, c});
    }
};