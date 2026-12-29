typedef long long ll;

class Solution {
public:
    ll countSubarrays(vector<int>& nums) {
        map<pair<int, int>, ll> cur;
        ll ans = 0;
        for (int x : nums) {
            map<pair<int, int>, ll> nxt;
            nxt[{x, x}]++;
            for (auto &[p, c] : cur) nxt[{p.first & x, __gcd(p.second, x)}] += c;
            for (auto &[p, c] : nxt) if (p.first == p.second) ans += c;
            cur = nxt;
        }
        return ans;
    }
};