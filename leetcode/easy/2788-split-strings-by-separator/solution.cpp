class Solution {
public:
    vector<string> splitWordsBySeparator(vector<string>& words,char separator) {
        vector<string> s;
        int n = words.size();
        for (int i = 0; i < n; i++) {
            int m=words[i].length();
            string new_s="";
            for(int j=0;j<m;j++){
                if(words[i][j]!=separator){
                    new_s=new_s+words[i][j];
                }
                else{
                    if(new_s.empty()){
                        continue;
                    }
                    else{
                        s.push_back(new_s);
                        new_s="";
                    }
                }
            }
            if(!new_s.empty()){
                s.push_back(new_s);
            }
        }
        return s;
    }
};