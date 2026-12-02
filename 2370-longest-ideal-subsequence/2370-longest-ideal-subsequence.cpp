class Solution {
public:
    int n;
    int dp[100001][27];
    int solve(int ind,int prev,int k,string &s)
    {
        if(ind==n) return dp[ind][prev+1] = 0;
        if(dp[ind][prev+1]!=-1) return dp[ind][prev+1];
        int n_take = 0 + solve(ind+1,prev,k,s);
        int take = 0;
        int ch = s[ind]-'a';
        if(prev==-1)
        {
            take  = 1 + solve(ind+1,ch,k,s);
        }
        else if(abs(prev-(s[ind]-'a'))<=k){
            take = 1 + solve(ind+1,ch,k,s);
        }
        return  dp[ind][prev+1] = max(take,n_take);
    }
    int longestIdealString(string s, int k) {
        n = s.size();
        memset(dp,-1,sizeof(dp));
        return solve(0,-1,k,s);
    }
};