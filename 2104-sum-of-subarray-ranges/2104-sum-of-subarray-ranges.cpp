typedef long long ll;
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;
        for(int i=0;i<n;i++)
        {
            ll mini = 1e10;
            ll maxi = -1e10;
            for(int j=i;j<n;j++)
            {
                maxi = max(maxi,(long long) nums[j]);
                mini = min(mini,(long long) nums[j]);
               // cout<<maxi<<" "<<mini<<endl;
                ans += (maxi-mini);
            }
        }
        return ans;
    }
};