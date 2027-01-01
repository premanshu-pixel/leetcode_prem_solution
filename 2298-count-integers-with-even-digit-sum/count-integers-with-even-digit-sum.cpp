class Solution {
public:
    int countEven(int num) {
        int count=0;

        for(int i=1;i<=num;i++){
            int u=i;

            int r=0;

            while(u>0){
                r+=u%10;
                u/=10;
            }

            if(r%2==0){
                count++;
            }
        }

        return count;
        
    }
};