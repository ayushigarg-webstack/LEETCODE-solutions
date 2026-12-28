class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Calculate existing bulb coverage
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Construct coverage array
        vector<bool> covered(n, false);

        int coverage = 0;

        for(int i = 0; i < n; i++) {
            coverage += diff[i];
            covered[i] = (coverage > 0);
        }

        // Step 3: Greedy placement
        int ans = 0;

        for(int i = 0; i < n; i++) {
            if(!covered[i]) {
                int pos = min(i + 1, n - 1);

                int l = max(0, pos - 1);
                int r = min(n - 1, pos + 1);

                for(int j = l; j <= r; j++) {
                    covered[j] = true;
                }

                ans++;
            }
        }

        return ans;
    }
};