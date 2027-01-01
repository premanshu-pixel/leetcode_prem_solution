class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {

        sort(nums.begin(),nums.end());

        int n =nums.size();

        int y=nums[n-1];
        int sum=0;


        for(int i=0;i<k;i++){
            sum+=y;
            y++;

        }
        return sum;
        
    }
};