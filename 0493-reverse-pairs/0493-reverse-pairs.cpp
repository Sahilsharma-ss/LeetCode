typedef long long ll;

class Solution {
public:
    int reversePairs(vector<int>& nums) {
      vector<pair<ll,int>>vec;
      int n= nums.size();
      for(int i=0;i<nums.size();i++)
      {
        vec.push_back({nums[i],i});
        vec.push_back({2LL*nums[i],i+n});
      }
      sort(vec.begin(),vec.end());
      vector<int>rnk(2*n);
      int rank = 0;
      for(int i=0;i<2*n;i++)
      {
        if(i>0 && vec[i].first != vec[i-1].first)
        {
            rank++;
        }
        rnk[vec[i].second] = rank;
      }

      int blksize = ceil(sqrt(100001));
      vector<int>blks(blksize,0);
      vector<int>freq(100001,0);

      ll ans = 0;
      for(int i=n-1;i>=0;i--)
      {
        int val = rnk[i];
        int j=1;
        while(val>=(blksize*j))
        {
            ans += blks[j-1];
            j++;
        }
        for(int k=(blksize*(j-1));k<val;k++)
        {
            ans += freq[k];
        }
        int key = rnk[i+n];
        int blkind = key/blksize;
        blks[blkind]++;
        freq[key]++;
      }
      return ans;
    }
};