typedef long long ll;
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        ll n = s.size(), m = t.size();
        vector<ll> L(n + 1, m + 1), R(n + 1, -1);

        L[0] = 0;
        for (ll i = 0, j = 0; i < n; i++, j++) {
            while (j < m && t[j] != s[i]) j++;
            if (j >= m) break;
            L[i + 1] = j + 1;
        }

        R[n] = m;
        for (ll i = n - 1, j = m - 1; i >= 0; i--, j--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            R[i] = j;
        }

        for (ll i = 0; i < n; i++)
            if (L[i] < R[i + 1]) return true;
        return false;
    }
};