class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>ans;
        int n=nums.size();

        for(int i=0;i<n-1;i++){
            int g=nums[i];
            while(g+1!=nums[i+1]){
                ans.push_back(g+1);
                g++;
            }



        }
        return ans;
        
    }
};