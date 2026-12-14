class Solution {
public:
    typedef long long ll;
    int n, m;
    vector<vector<int>> dp;

    int solve(int i,int j,vector<vector<int>>& grid)
    {
        if(i<0 || j<0 || i>=n || j>=m)
        {
            return 0;
        }
        if(dp[i][j]!=-1) return dp[i][j];

        if(grid[i][j]!=0)
        {
            dp[i][j] = 1 + min({solve(i+1,j-1,grid),solve(i+1,j,grid),solve(i+1,j+1,grid)});
        }
        else
        {
            dp[i][j] = 0;
        }
        return dp[i][j];
    }

    ll count(vector<vector<int>>& grid)
    {
        dp.assign(n, vector<int>(m, -1));
        ll ans = 0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                ans += max(0, solve(i,j,grid) - 1);
            }
        }
        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        ll ans = count(grid);
        reverse(grid.begin(), grid.end());
        ans += count(grid);
        return (int)ans;
    }
};