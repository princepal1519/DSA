class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bulb_on;
        map<int, int> mp;
        for (int i = 0; i < bulbs.size(); i++) {
            if (mp[bulbs[i]] == 0) {
                mp[bulbs[i]] = 1;
            } 
            else {
                mp[bulbs[i]] = 0;
            }
        }
        for (int i = 1; i <= 100; i++) {
            if (mp[i] == 1) {
                bulb_on.push_back(i);
            }
        }
        return bulb_on;
    }
};