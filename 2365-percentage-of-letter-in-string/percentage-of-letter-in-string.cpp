class Solution {
public:
    int percentageLetter(string s, char letter) {
        int n=s.length();
        int count=0;
        for(int i=0;i<s.size();i++){
            if(letter==s[i]){
                count++;
            }
        }
        return (count*100)/n;   
    }
};