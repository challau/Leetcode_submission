class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int n = cardPoints.size();

        if(k < 0 || k > n){
            return -1;
        }

        if(k == 0){
            return 0;
        }

        if(k == n){
            return accumulate(cardPoints.begin(), cardPoints.end(),0);
        }


        int curr = 0;


        for(int i = 0; i < k; i++){
            curr += cardPoints[i];
        }

        int maxScore = curr;

        int rightIndex = n - 1;

        for(int leftIndex = k - 1; leftIndex >= 0; leftIndex--){
            curr -= cardPoints[leftIndex];
            curr += cardPoints[rightIndex];
            rightIndex--;

            if(curr > maxScore){
                maxScore = curr;
            }
        }

        return maxScore;
    }
};