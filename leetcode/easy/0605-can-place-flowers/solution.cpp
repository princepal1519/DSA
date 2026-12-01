class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int s = flowerbed.size();

        for (int i = 0; i < s; i++) {
            if (i == 0 && i + 1 < s && flowerbed[i] == 0 &&
                flowerbed[i + 1] != 1) {
                flowerbed[i] = 1;
                n--;
               
            }
            if (i == s - 1) {
                if (flowerbed[i] == 0 && flowerbed[i - 1] != 1) {
                    flowerbed[i]=1;
                    n--;
                 
                }
            } 
            else if (flowerbed[i] == 0 && flowerbed[i - 1] != 1 &&
                       flowerbed[+1] != 1) {
                flowerbed[i] = 1;
                n--;
            }
        }
        if (n > 0) {
            return false;
        }
        return true;
    }
};