class Solution {
public:
    long long calculateScore(string s) {
        long long score=0;
        map<char,vector<int>>mp;
        for(int i=0;i<s.length();i++){
            char ch=s[i];
            char result='a'+('z'-ch);
            if(!mp[result].empty()){
                score+=i-mp[result].back();
                mp[result].pop_back();

            }
            else{
                mp[ch].push_back(i);
            }
        }
       return score;
    }
};