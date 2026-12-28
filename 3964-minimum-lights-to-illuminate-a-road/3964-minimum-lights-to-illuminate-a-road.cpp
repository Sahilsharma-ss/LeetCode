class Solution {
public:
    // for each additional it illuminate 3 consecutive bulbs
    // [0,0,0,2,0,0,0,0,0,0,3,0,0]
    int minLights(vector<int>& lights) {
      int n = lights.size();
        vector<int> d(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                d[l]++;
                d[r + 1]--;
            }
        }
        int cur = 0, run = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            cur += d[i];
            if (cur > 0) {
                ans += (run + 2) / 3;
                run = 0;
            } else {
                run++;
            }
        }
        ans += (run + 2) / 3;
        return ans;
    }
};