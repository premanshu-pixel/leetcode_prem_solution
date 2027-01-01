class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        
        int n =nums.size();

        int u=nums[0];

        for(int i=0;i<n;i++){
            if(u<nums[i]){
                u=nums[i];
            }
        }

       

      
        int sum=0;


        for(int i=0;i<k;i++){
            sum+=u;
            u++;

        }
        return sum;
        
    }
};