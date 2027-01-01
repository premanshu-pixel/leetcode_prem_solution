class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int sum=0;
        int sum2=0;

        for(int x:nums){

            if(x<10){
                sum+=x;
            }
            else{
                sum2+=x;
            }

        }

        if(sum==sum2){
            return false;
        }

        return true;
        
    }
};