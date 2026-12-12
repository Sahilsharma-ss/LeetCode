class Solution {
public:
    long long maxProduct(vector<int>& nums) {
         vector<int>neg;
        vector<int>pos;
        for(auto i : nums)
            {
                if(i<0)
                {
                  neg.push_back(i);
                }
                else
                {
                    pos.push_back(i);
                }
            }
        sort(pos.begin(),pos.end(),std::greater<int>());
        sort(neg.begin(),neg.end());
        if(neg.size()+pos.size() < 3)
        {
            long long ans = 1;
            for(auto i : neg)
                {
                    ans*=i;
                }
            for(auto i : pos)
                {
                    ans*=i;
                }
            return ans;
        }
        long long a = -1e18,b=-1e18,c=-1e18;
       if(neg.size()>=2)  a=(long long) neg[0] * neg[1] * 1e5;
       if(pos.size()>=2)  b=(long long) pos[0] * pos[1] * 1e5;
       if(pos.size()>=1 && neg.size()>=1) c=(long long) pos[0] * neg[0] * -1e5;
        long long ans = max({a,b,c});
        return ans;
    }
};