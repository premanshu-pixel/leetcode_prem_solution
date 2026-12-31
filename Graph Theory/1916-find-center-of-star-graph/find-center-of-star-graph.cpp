class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        vector<int>a =edges[0];
        vector<int>b=edges[1];
        int d=0;

        for(int i=0;i<a.size();i++){
            for(int j=0;j<b.size();j++){
                if(a[i]==b[j]){
                    d=a[i];
                }
            }
        }

        return d;
        
    }
};
