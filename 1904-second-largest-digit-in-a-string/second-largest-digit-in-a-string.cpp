class Solution {
public:
    int secondHighest(string s) {

        set<int>ans;
     int n=s.length();

     for(int i=0;i<n;i++){
        if(s[i]>='0' && s[i]<='9'){
            ans.insert(s[i]-'0');
        }
     }

     int y=ans.size();
     if(y<=1){
        return -1;
     }

     vector<int>ans1;

     for(int x:ans){
        ans1.push_back(x);
     }

     sort(ans1.begin(),ans1.end());

     return ans1[y-2];

     
        
    }
};