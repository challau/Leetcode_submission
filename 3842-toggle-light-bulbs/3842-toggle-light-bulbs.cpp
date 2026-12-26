class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        vector<int> v;

        for(int i = 0; i < bulbs.size(); i++) {
            mp[bulbs[i]]++;
        }


        for(auto p : mp){
            if(p.second % 2 == 1){
                v.push_back(p.first);
            }
        }

        return v;
    }
};