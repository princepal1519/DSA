class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        for (int i = 0; i < arr.size(); i++) {
            mp[arr[i]]++;
        }
        set<string> unique_string;
        for (auto &i : mp) {
            if (i.second == 1) {
                unique_string.insert(i.first);
            }
        }
        int m = unique_string.size();
        if (m < k) {
            return "";
        }
        int c=0;
        for (int i = 0; i < arr.size(); i++) {
            if (unique_string.find(arr[i])!=unique_string.end()){
                c++;
                if(c==k){
                    return arr[i];
                }
            }
            else{
                continue;
            }
        }
        return "";
    }
};