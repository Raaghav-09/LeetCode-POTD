class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size() ; 

        int mx = -1e5 , smx = -1e5 ; 

        for(int i=0 ; i<n ; i++){
            int num = abs(nums[i]) ; 

            if(num > mx){
                smx = mx ; 
                mx = num ; 
            }
            else if(num > smx){
                smx = num ; 
            }
        }

        long long ans = mx ;
        ans *= smx ;  

        ans *= 1e5 ; 

        return ans ;
    }
};