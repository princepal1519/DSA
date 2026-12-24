class Solution {
public:
    int partitionString(string s) {
        int count_sub = 0;
        set<char>str;
        for(int i = 0; i < s.length(); i++){
            if(str.find(s[i])!=str.end()){
                count_sub++;
                str.clear();
                str.insert(s[i]);
            }
            else{
                str.insert(s[i]);
            }
        }
        if(!(str.empty())){
            count_sub++;
        }
        return count_sub;
    }
};