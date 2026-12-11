class Solution {
public:
    unordered_map<string, bool> dp;
    // start , end , len memoize
    bool solve(string s1, int ind, int lst, string &s2)
    {
        if(s1 == s2.substr(ind, lst-ind+1))
            return true;

        if(s1.size() != lst-ind+1)
            return false;

        string key = s1 + "#" + to_string(ind) + "#" + to_string(lst);

        if(dp.count(key)) return dp[key];

        int len = s1.size();

        for(int i = 1; i < len; i++)
        {
            string str = s1.substr(0, i);
            string str2 = s1.substr(i);

            // No swap
            if(solve(str, ind, ind+i-1, s2) &&
               solve(str2, ind+i, lst, s2))
                return dp[key] = true;

            // Swap
            if(solve(str, lst-i+1, lst, s2) &&
               solve(str2, ind, lst-i, s2))
                return dp[key] = true;
        }

        return dp[key] = false;
    }

    bool isScramble(string s1, string s2) {
        if(s1.size() != s2.size()) return false;

        dp.clear();

        return solve(s1, 0, s2.size()-1, s2);
    }
};