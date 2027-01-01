class Solution {
public:
    int findNumbers(vector<int>& nums) {

        int y=0;
        int count=0;

        for(int i=0;i<nums.size();i++){
            int h=nums[i];
            y=0;
            while(h>0){
                y++;
                h/=10;

            }

            if(y%2==0){
                count++;
            }
        }

        return count;
        
    }
};