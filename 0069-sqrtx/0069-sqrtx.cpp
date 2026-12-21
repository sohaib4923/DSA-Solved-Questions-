class Solution {
public:
    int mySqrt(int x) {

        if(x==0){
            return 0;
        }
       int start=1,end=x,ans; 

    while(start<=end){
        int mid= start+(end-start)/2;
        if(mid==x/mid){
          ans=mid;
          break ;
        }
        else if(mid < x/mid){
           ans=mid;
          start=mid+1;
        }
        else{
            end=mid-1;
        }
    }


  return ans ;

    // int i=0;    
    // while(true){
    // long long comp=1LL*i*i;
    
    // if(x==comp){
    //     return i;
    // }
    // else if(comp>x){
    //     return i-1;
    // }
    // i++;
    // }
    }
};