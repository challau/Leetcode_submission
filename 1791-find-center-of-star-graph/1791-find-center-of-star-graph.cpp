class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> m;
        for(vector<int> u : edges){
            for(int v : u){
                m[v]++;
            }
        }
        int ans = -1, freq = 0;
        for(auto &it : m){
            if(freq < it.second){
                freq = it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};