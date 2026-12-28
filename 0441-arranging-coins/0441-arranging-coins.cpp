class Solution {
public:
    int arrangeCoins(int n) {
        int i=1;
        long long  sum=0;
        while(1){
            sum+=i;
            
            if(sum==n){
                return i;
            }
            else if(sum>n){
                return i-1;
            }
        i++;
        }
        return -1;
    }
};