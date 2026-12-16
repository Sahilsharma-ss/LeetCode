class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return 1;
        vector<int>l(n);
        vector<int>r(n);
        l[0]=1;
       int cnt =1;
        for(int i=1;i<n;i++)
            {
                if(nums[i]>=nums[i-1])
                {
                    cnt++;
                    l[i]= cnt;
                }
                else
                {
                    cnt=1;
                    l[i]=1;
                }
            }
        r[n-1] = 1;
        int cnt1=1;
        for(int i=n-2;i>=0;i--)
            {
                if(nums[i]<=nums[i+1])
                {
                    cnt1++;
                    r[i] = cnt1;
                }
                else
                {
                    cnt1=1;
                    r[i]=cnt1;
                }
            }
        int ans = 1;
        for(int i=0;i<n;i++)
            {
                ans = max(ans,max(l[i],r[i]));
                if(i>0) ans = max(ans,l[i-1]+1);
                if(i<n-1) ans = max(ans,r[i+1]+1);
                if(i>0 && i<n-1 && nums[i-1]<=nums[i+1])
                {
                    ans = max(ans,(l[i-1]+r[i+1]+1));
                }
            }
        return ans;
    }
};