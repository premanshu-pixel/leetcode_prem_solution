class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int y=0;

        unordered_map<string,int>ans1;

        unordered_map<string,int>ans2;
        int n=words1.size();
        int n1=words2.size();


        for(int i=0;i<n;i++){
            ans1[words1[i]]++;
        
        }
            for(int i=0;i<n1;i++){
            ans2[words2[i]]++;
        }

        for(auto p:ans1){
            if(p.second==1 && ans2[p.first]==1){
                y++;
            }
        }
        
        
        return y;
        
    }
};