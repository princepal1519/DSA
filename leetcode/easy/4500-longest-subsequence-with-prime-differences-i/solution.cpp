class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int long_se=0;
        for (int i = 0; i < nums.size(); i++) {
            int long_seq=0;
            vector<int>v;
            v.push_back(nums[i]);
            int old_index=i;
            for (int j = i + 1; j < nums.size(); j++){
                int index=j-old_index;
                if(index<=1){
                    continue;
                }
                else{
                    int temp=index;
                    int c=0;
                    for(int i=1;i<index;i++){
                        if(temp%i==0){
                            c++;
                        }
                    }
                    if(c==1){
                        v.push_back(nums[j]);
                        old_index=j;
                    }
                }
            }
            int k=v.size();
            long_se=max(long_se,k);
        }
        return long_se;
    }
};