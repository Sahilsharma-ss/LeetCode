class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char,vector<int>>mp1,mp2;
        int n= s.size();
        for(int i=0;i<n;i++)
        {
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        long long ans =0;
        for(auto i : mp1)
        {
            char ch = i.first;
            vector<int>&v1 = i.second;
            vector<int>&v2 = mp2[ch];
                for(int i=0;i<v1.size();i++)
                {
                    ans += abs(v1[i]-v2[i]);
                }
        }
        return ans;
    }
};