class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        map<int, int> count;
        vector<int> realCount;
        for(int i = 0; i < bulbs.size(); i++) {
            count[bulbs[i]]++;
        }
        for(int i = 1; i <= 100; i++) {
            if(count[i]%2 != 0) realCount.push_back(i);
        }
        return realCount;
    }
};