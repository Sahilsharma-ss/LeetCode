class Solution {
public:
    vector<int>p;
    int find(int a)
    {
        if(a==p[a])
        {
            return a;
        }
        return p[a] = find(p[a]);
    }
    void un(int a,int b)
    {
        int p_a = find(a);
        int p_b = find(b);
        if(p_a == p_b) return;
        p[p_a] = p_b;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);
        for(int i=0;i<n;i++)
        {
            p[i] = i;
        }
        for(int i=0;i<pairs.size();i++)
        {
            int p_a = find(pairs[i][0]);
            int p_b = find(pairs[i][1]);
            un(p_a,p_b);
        }
        unordered_map<int,vector<int>>mp;
        unordered_map<int,string>mp1;
        for(int i=0;i<n;i++)
        {
            mp[find(p[i])].push_back(i);
            mp1[find(p[i])].push_back(s[i]);
        }
        string ans;
        ans.resize(n);
        for(int i=0;i<n;i++)
        {
            vector<int>v = mp[i];
            string s = mp1[i];
           
            sort(v.begin(),v.end());
            sort(s.begin(),s.end());
            //cout<<s;

            for(int i=0;i<v.size();i++)
            {
                //cout<<v[i]<<" "<<s[i]<<" ";
                ans[v[i]] = s[i];
            }
            cout<<endl;
        }
        return ans;
    }
};