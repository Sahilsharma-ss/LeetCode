typedef long long ll;

class Solution {
public:
    int scan(vector<int>& a) {
        int n = a.size();
        int maxi = 0;
        int ind = 1;
        while (ind < n) {
            ll val = a[ind] - a[ind - 1];
            ll prev = a[ind];
            int cnt = 2;
            int flag = 1;
            int nxt = n;
            int i = ind + 1;
            while (i < n) {
                if (a[i] - prev == val) {
                    prev = a[i];
                } else if (flag) {
                    flag = 0;
                    nxt = i;
                    prev = prev + val;
                } else break;
                cnt++;
                i++;
            }
            if (flag && ind - 1 > 0) cnt++;
            maxi = max(maxi, cnt);
            ind = nxt;
        }
        return maxi;
    }

    int longestArithmetic(vector<int>& nums) {
       
        int ans = scan(nums);
        reverse(nums.begin(), nums.end());
        ans = max(ans, scan(nums));
        return ans;
    }
};