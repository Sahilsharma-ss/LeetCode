class Solution {
public:
    int n;
    vector<vector<int>>dp;
    int solve(int st,int end,vector<int>&nums)
    {
        if(st>end) return 0;
        int ans = 0;
        if(dp[st][end]!=-1) return dp[st][end];
        for(int k=st;k<=end;k++)
        {
            int cost  = nums[st-1] * nums[k] * nums[end+1] + solve(st,k-1,nums) + solve(k+1,end,nums); // [1,3,2,5,1]  last two one are added on first call one element taken and 
            ans = max(ans,cost);
        }
        return dp[st][end] = ans;
    }
    int maxCoins(vector<int>& nums) {
        n = nums.size();
        vector<int>vec;
        vec.push_back(1);
        dp.assign(n+2,vector<int>(n+2,-1));
        for(auto i : nums)
        {
            vec.push_back(i);
        }
        vec.push_back(1);
        return solve(1,n,vec);
    }
};