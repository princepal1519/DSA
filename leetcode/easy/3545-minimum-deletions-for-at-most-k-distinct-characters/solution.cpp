class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;
        for (int i = 0; i < s.length(); i++) {
            mp[s[i]]++;
        }
        int n = 0;
        vector<int> freq_arr;
        for (auto& i : mp) {
            if (i.second > 0) {
                n++;
                freq_arr.push_back(i.second);
            }
        }
        
        sort(freq_arr.begin(), freq_arr.end());
        int req_del = n - k;
        int count_del = 0;
        for(int i = 0; i < req_del; i++){
            count_del += freq_arr[i];            
        }
        return count_del;
    }
};