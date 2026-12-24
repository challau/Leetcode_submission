class Solution {
public:
    int bulbSwitch(int n) {
        int bulbon = 0;
        if(n == 0){
            return 0;
        }
        if(n == 1){
            return 1;
        }
        else {
            for (int i = 1; i * i <= n; i++) {
                    bulbon++;
            }
        }
        return bulbon;
    }
};