class Solution {
public:
    int findGCD(vector<int>& nums) {
        int min_n = *min_element(nums.begin(),nums.end());
        int max_n = *max_element(nums.begin(), nums.end());
        int m = 0;
        for(int i = 1; i <= min_n; i++){
            if(min_n % i == 0 && max_n % i == 0){
                m = i;
            }
        }

        return m;
    }
};