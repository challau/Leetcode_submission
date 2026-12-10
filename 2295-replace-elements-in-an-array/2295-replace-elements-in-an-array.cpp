class Solution {
public:
    vector<int> arrayChange(vector<int>& A, vector<vector<int>>& op) {
        unordered_map<int, int> mp;

        for(int i = 0; i < A.size(); i++){
            mp[A[i]] = i;
        }

        for(auto &p : op){
            int old_v = p[0];
            int new_v = p[1];

            int index = mp[old_v];
            A[index] = new_v;
            mp.erase(old_v);
            mp[new_v] = index;
        }

        return A;

    }
};