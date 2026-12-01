class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int s=flowerbed.size();
        if(s==1 &&( n==0||n==1))return true;
        
         for(int i=0;i<flowerbed.size();i+=2){
            if(n==0)return true;

            if(i==0 && (flowerbed[i]==0) &&(flowerbed[i+1]!=1)){
                flowerbed[i]=1;
                n--;
            }
            if(flowerbed[i]==1){
                continue;
            }
            else if(flowerbed[i]==0 && (flowerbed[i-1]!=1 && flowerbed[i+1]!=1)){
                flowerbed[i]=1;
                n--;
            }
        }
        if(n>0){
            return false;
        }
        return true;
    }
};