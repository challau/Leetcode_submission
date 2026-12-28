class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> vis(n, 0);

        int additionalbulb = 0;

        vector<int> diff(n + 1, 0);

        // Process existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int v = lights[i];

                int l = max(0, i - v);
                int r = min(n - 1, i + v);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Calculate prefix sum
        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];

            if (sum > 0) {
                vis[i] = 1;
            }
        }

        int j = 0;

        while (j < n) {
            if (vis[j] == 1) {
                j = j + 1;
            } else {
                int bulbP = min(j + 1, n - 1);
                additionalbulb++;
                int l1 = max(0, bulbP - 1);
                int r1 = min(n - 1, bulbP + 1);
                while (l1 <= r1) {
                    vis[l1] = 1;
                    l1++;
                }
                j = r1 + 1;
            }
        }

        return additionalbulb;
    }
};