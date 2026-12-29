class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> ans;
        int i = 0;
        while(i < bulbs.size()) {
            int cnt = 1;

            while(i + 1 < bulbs.size() && bulbs[i] == bulbs[i + 1]) {
                cnt++;
                i++;
            }
            if(cnt % 2 != 0) ans.push_back(bulbs[i]);
            i++;
        }
        return ans;
    }
};