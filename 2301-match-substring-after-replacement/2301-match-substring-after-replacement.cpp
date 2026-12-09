class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // if i get all substrings   5000*5000 = 25000000 25 *10^6;
        // and comparison can have 10^6 * 5*10^3  > 10^9 tle
        // while getting substring if i get the position where itt differs 
        // in subs of fool3e7bar  -> l3e7   for leet differs in 3t 7t
        unordered_map<char,set<char>>mp;
        for(auto i : mappings)
        {
            mp[i[0]].insert(i[1]);
        }
        int n = sub.size();
        int sz = s.size();
        for(int i=n-1;i<sz;i++)
        {
            int ind = 0;
            bool flag = true;
            for(int j=i-(n-1);j<=i;j++)
            {
               // cout<<j<<" "<<i<<endl;
                //cout<<sub[ind]<<" "<<s[j]<<endl;
                if(sub[ind]!=s[j] && mp.find(sub[ind])!=mp.end())
                {
                   if(mp.find(sub[ind]) == mp.end() ||
                    mp[sub[ind]].find(s[j]) == mp[sub[ind]].end())
                    {
                        flag = false;
                        break;
                    }
                }
                else if(sub[ind]!=s[j] && mp.find(sub[ind])==mp.end())
                {
                    flag = false;
                    break;
                }
                ind++;
            }
            if(flag)
            {
                return true;
            }
        }
        return false;
    }
};