class Solution {
public:
    string reverseOnlyLetters(string s) {
        int n=s.length();
        int p=0;
        int q=n-1;
        for(int i=0;i<=n/2+1;i++){
            if(isalpha(s[p]) && isalpha(s[q])){
                swap(s[p],s[q]);
                p++;
                q--;
            }
            else if(isalpha(s[p]) && !isalpha(s[q])){
                q--;
            }
            else if(!isalpha(s[p]) && isalpha(s[q])){
                p++;
            }
        }
        return s; 
    }
};