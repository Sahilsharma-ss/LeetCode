class Solution {
public:
    vector<int>parent;   
    int find(int a)
    {
        if(parent[a]==a)
        {
            return a;
        }
        return find(parent[a]);
    }
    void un(int a,int b)
    {
        int p_a = find(a);
        int p_b = find(b);
        if(p_a==p_b)
        {

        }
    }
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n= nums.size();
        for(int i=0;i<n;i++)
        {
            mp[nums[i]] = i;
        }
        for(int i=0;i<operations.size();i++)
        {
            if(mp.find(operations[i][0])!=mp.end())
            {
              //  auto &a = mp[operations[i][0]];
                int no = operations[i][0];
                int ind = mp[operations[i][0]];
                mp.erase(no);
                mp[operations[i][1]] = ind;
            }
        }
        vector<int>ans(n);
        for(auto i : mp)
        {
            ans[i.second] = i.first;
        }
        return ans;
    }
};