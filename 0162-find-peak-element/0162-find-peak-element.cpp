class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int start = 0;
        int end = nums.size()-1;
        int mid;
        int ans=-1;

        while(start<=end){
            mid= start+(end-start)/2;

            if(mid < nums.size()-1 && nums[mid]< nums[mid+1]){
                start=mid+1;

            }
            else{
                ans = mid;
                end=mid-1;
            }
        }
        return ans ;
     
    }
};