class Solution {
public:
    bool judgeCircle(string moves) {
        map<char,int>mp;
        for(int i=0;i<moves.size();i++){
            if(moves[i]=='L'){
                mp[0]++;
            }
            else if(moves[i]=='D'){
                mp[1]++;
            }
            else if(moves[i]=='U'){
                mp[2]++;
            }
            else if(moves[i]=='R'){
                mp[3]++;
            }
        }
        if(mp[0]==mp[3] && mp[2]==mp[1]){
            return true;
        }
        return false;
    }
};