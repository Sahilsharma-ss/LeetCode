class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long tot = accumulate(nums.begin(),nums.end(),0ll);
        int n = nums.size();
        long long sum = 0;
        long long mini = 1e9;
        int ans = 0;
        for(int i=0;i<n;i++)
        {
            sum += nums[i];
            long long a = sum/(i+1);
            long long b = (tot-sum)/((n-i-1)==0?1:(n-i-1));
            //cout<<a<<" "<<b<<endl;
            if(abs(a-b)<mini)
            {
                mini = abs(a-b);
                ans = i;
            }
        }
        return ans;
    }
};