class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freqOfChar(26,0);
        for(int i = 0; i < s.length(); i++) {
            freqOfChar[s[i]-'a']++;
        }
        sort(freqOfChar.begin(), freqOfChar.end());
        int deletions = 0;
        for(int i = 0; i < 26-k; i++) {
            deletions += freqOfChar[i];
        }
        return deletions;
    }
};