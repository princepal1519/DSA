class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int cnt=0;
        map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]=1;
        }
        bool check=true;
        int j=0;
        mp[0]=1;
        while(check){
            if(mp[j]==0){
                cnt++;
                if(cnt==k){
                    check=false;
                    return j;
                }
            }
                j++;
        }
        return -1;
    }
};