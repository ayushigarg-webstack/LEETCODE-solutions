
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        bool can[128][128] = {};

        // Store direct replacement mappings
        for (auto &v : mappings) {
            can[v[0]][v[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Try every possible window
        for (int i = 0; i <= n - m; i++) {

            bool match = true;

            for (int j = 0; j < m; j++) {

                char a = sub[j];
                char b = s[i + j];

                // Same character or direct replacement
                if (a != b && !can[a][b]) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }

        return false;
    }
};