#pragma gcc target("popcnt");
class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int sum = 0;
        int n = nums.size();
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                sum += __builtin_popcount(nums[i]^nums[j]);
            }
        }
        return sum;
    }
};