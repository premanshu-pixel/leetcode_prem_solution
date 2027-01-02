class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int ans=0;

        for(int i=0;i<nums.size();i++){
            int num=nums[i];
            int c[10]={0};


            while(num>0){
                c[num%10]++;
                num/=10;
            }

            for(int i=1;i<=9;i++){
                if(c[i]>=2){
                    ans+=i*c[i];
                }
            }
        }

        return ans;
        
    }
};