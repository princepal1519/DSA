class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n=nums.size();
        int even_number=0;
        for(int i=0;i<n;i++){
            int temp=nums[i];
            int count=0;
            while(temp!=0){
                temp=temp/10;
                count++;
            }
            if(count%2==0){
                even_number++;
            }
        }
        return even_number;
    }
};