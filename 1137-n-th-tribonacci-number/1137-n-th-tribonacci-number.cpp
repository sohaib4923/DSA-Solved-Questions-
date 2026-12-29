class Solution {
public:
    int tribonacci(int n) {
      vector<int>ans;
      ans.push_back(0);
      ans.push_back(1);
      ans.push_back(1);
      if (n==0){
        return 0;
      }
      else if(n==1){
        return 1;
      }
      else if(n==2){
        return 1;
      }
      for (int i=1;i<=n-2;i++){
       int size =ans.size();
        int t= ans[size-1]+ans[size-2]+ans[size-3];
        ans.push_back(t);
      }
     
     return ans[ans.size()-1];
      
    }
};