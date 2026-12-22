
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        // Step 1: Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Step 2: Store frequencies of distinct characters
        vector<int> counts;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                counts.push_back(freq[i]);
            }
        }

        // Step 3: Sort frequencies in ascending order
        sort(counts.begin(), counts.end());

        // Step 4: Delete characters with smallest frequencies
        int deletions = 0;
        int distinct = counts.size();

        for (int i = 0; distinct > k; i++) {
            deletions += counts[i];
            distinct--;
        }

        return deletions;
    }
};
