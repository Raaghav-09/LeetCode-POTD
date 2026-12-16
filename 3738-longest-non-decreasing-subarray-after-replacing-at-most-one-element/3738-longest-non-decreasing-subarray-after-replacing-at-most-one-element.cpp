class Solution {
public:
    static const int N = 1e5 + 5 ; 
    int dp[N][2] ; 
    int longestSubarray(vector<int>& nums){
        int n = nums.size() ; 
        if(n == 1) return 1 ; 
        memset(dp,-1,sizeof(dp)) ; 
        /*
        nums : 1 2 2 3 4 1 2 3 3 6 
               0 1 2 3 4 5 6 7 8 9

        ntgt : 1 3 3 4 9 6 7 9 9 10

        I can replace any element at index i with nums[i-1] . 
        For i = 0 , I can replace it with -inf .

        dp[i][0] = longest length of non-decreasing subarray ending at ith index with 0 replacement
        if(nums[i-1] <= nums[i]){
            dp[i][0] = dp[i-1][0] + 1 ; 
        }
        else dp[i][0] = 1 ; 

        dp[i][1] = longest length of non-decreasing subarray ending at ith index with 1 replacement

        if(nums[i-1] <= nums[i]){
            dp[i][1] = dp[i-1][1] + 1 ; 
        }
        else{
            if(nums[i-2] <= nums[i]){
                dp[i][1] = dp[i-2][0] + 2 ; 
            }
            else{
                dp[i][1] = 2 ; 
            }
        }
        */

        int ans = 1 ; 
        dp[0][0] = 1 ; 
        for(int i=1 ; i<n ; i++){
            if(nums[i-1] <= nums[i]){
                dp[i][0] = dp[i-1][0] + 1 ; 
            }
            else{
                dp[i][0] = 1 ; 
            }
            ans = max(ans,dp[i][0]) ; 
        }
        if(ans != n) ans++ ; 
        dp[0][1] = 1 ; 
        dp[1][1] = 2 ; 
        ans = max(ans,2) ; 
        for(int i=2 ; i<n ; i++){
            int take1 = -1 , take2 = -1 ; 
            if(nums[i-1] <= nums[i]){
                take1 = dp[i-1][1] + 1 ;
            }
            if(nums[i-2] <= nums[i]){
                take2 = dp[i-2][0] + 2 ; 
            }
            dp[i][1] = max({take1,take2,2}) ; 
            ans = max(ans,dp[i][1]) ; 
        }

        // for(int i=0 ; i<2 ; i++){
        //     for(int j=0 ; j<n ; j++){
        //         cout << dp[j][i] << " " ; 
        //     }
        //     cout << endl ; 
        // }

        return ans ;
    }
};