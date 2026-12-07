class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();

        for(int step = 0; step < k; ++step){
            vector<int> up = nums;
            for(int i = 0; i < n; ++i){
                if(i > 0 && nums[i] > nums[i - 1]){
                    ++up[i];
                }
                if(i + 1 < n && nums[i] <= nums[i+1]){
                    --up[i];
                }
            }

            nums = up;
        }
        return nums;
    }
};