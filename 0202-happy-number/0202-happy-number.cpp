class Solution {
public:
    bool isHappy(int n) {
         unordered_set<int> st;
   while(n != 1 && st.find(n) == st.end()) {

            st.insert(n);
     
        int num=n;
        int sum=0;
        while(num!=0){
            int rem = num%10;
            sum+=rem*rem;
            num=num/10;
        }
        n=sum;
    
        }
     

     return n==1;
    }
};