class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int>output;

        int n = nums1.size();
        vector<int>freq(n+1,0);

        int m = nums2.size();
        for(int i=0; i<n;i++){
            for(int j=0;j<m;j++){
                if(nums1[i]==nums2[j]){
                    
                      if(find(output.begin(), output.end(), nums1[i]) == output.end()) {
                        output.push_back(nums1[i]);
                    }
                    break;
                }
            }
        }
     
         return output;
    }
};