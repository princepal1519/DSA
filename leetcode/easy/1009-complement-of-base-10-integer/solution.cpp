class Solution {
public:
    int bitwiseComplement(int n) {
        string s = "";
        if(n==0){
            return 1;
        }
        int temp = n;
        while (temp != 0) {
            int digit = temp % 2;
            if (digit == 0) {
                s = s + '1';
            } else if (digit == 1) {
                s = s + '0';
            }
            temp=temp/2;
        }
        reverse(s.begin(),s.end());
        int output_digit = 0;
        int N = s.length();
        int i = N - 1;
        while (i >= 0) {
            output_digit += (s[N - i - 1]-'0') * (1 << i);
            i--;
        }
        return output_digit;
    }
};