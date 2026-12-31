class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int m=edges.size();
        int n=edges[0].size();
        map<int,int>mp;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                mp[edges[i][j]]++;
            }
        }
        int center=0;
        for(int i=0;i<mp.size();i++){
            if(mp[i]>center){
                center=i;
            }
        }
        return center;   
    }
};