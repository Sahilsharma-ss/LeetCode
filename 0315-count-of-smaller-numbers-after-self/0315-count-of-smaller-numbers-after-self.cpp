class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        // block decomposition 
        // -104 <= nums[i] <= 104  -10000 to 10000  = total 20000 value for its sqrt(200001) = 
        int blocksize = ceil(sqrt(200001));
        vector<int>blk(blocksize,0); // no of elements seeen so far in the block b
        vector<int>freq(200001,0);
        int n = nums.size();
        for(int i=0;i<n;i++)
        {
            nums[i] = nums[i]+10000;
        }
        vector<int>res(n);
        for(int i=n-1;i>=0;i--)
        {
            int val = nums[i];
           // int b = blocksize;
            int ans =0;
            int j=1;
            while(val>=(blocksize*j))
            {
                ans += blk[j-1];
                j++;
            }
            for(int i=((blocksize*(j-1)));i<val;i++)
            {
                ans += freq[i];
            }
            res[i] = ans;
            int blkind = nums[i]/blocksize;
            blk[blkind]++;
            freq[val]++;
        }
        return res;
    }   
};