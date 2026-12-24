class Solution {
public:
    int bulbSwitch(int n) {
        if(n==0)
        {
            return 0;
        }
        int ans = 1;
        int val = 3;
        int inc  = 5;
        while(val<n)
        {
            ans += 1;
            val += inc;
            inc+=2;
        }
        return ans;
    }
};