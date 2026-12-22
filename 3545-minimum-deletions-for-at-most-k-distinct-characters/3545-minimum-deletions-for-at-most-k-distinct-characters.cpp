class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mp;
        for(auto i : s)
        {
            mp[i]++;
        }
        vector<pair<int,int>>vec;
        for(auto i : mp)
        {
            vec.push_back({i.first,i.second});
        }
        sort(vec.begin(),vec.end(),[&](auto &a,auto &b)
        {
            return a.second<b.second;
        });

        if(vec.size()<=k) return 0;
        int i=0;
        k = vec.size() - k;
        int cnt = 0;
        while(k--)
        {
            cnt+=vec[i].second;
            i++;
        }
        return cnt;
    }
};