class Solution {
public:
    int hammingDistance(int x, int y) {
        string str_x="";
        string str_y="";

        while(x!=0){
            int digit=x%2;
            str_x=str_x+to_string(digit);
            x=x/2;
        }

        while(y!=0){
            int digit=y%2;
            str_y=str_y+to_string(digit);
            y=y/2;
        }

        while(str_x.length()<str_y.length()){
            str_x+='0';
        }

        while(str_y.length()<str_x.length()){
            str_y+='0';
        }
        
        int cnt=0;
        for(int i=0;i<str_x.length();i++){
            if(str_x[i]!=str_y[i]){
                cnt++;
            }
        }

        return cnt;
    }
};