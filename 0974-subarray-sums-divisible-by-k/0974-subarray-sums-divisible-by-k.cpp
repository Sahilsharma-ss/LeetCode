class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int sum =0;
        int n = nums.size();
        mp[0] = 1;
        // 4,9,9,7,4,5
        // 4,4,4,2,4,0 1 + 2 + 3 
       // 4,0,0,3,2,4   
        // 4,4,4,2,4,0  1 
         //  0 
         int ans =0;
        for(int i=0;i<n;i++)
        {
           // if(nums[i]%k==0) ans++;
            sum += nums[i];
            int rem = ((sum%k)+k)%k;
            ans += (mp[rem]);
           // if(rem==0) ans++;
            mp[rem]++;
        }
        return ans;
    }
};