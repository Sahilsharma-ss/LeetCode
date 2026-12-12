class Solution {
public:
    int n;
    bool canJump(vector<int>& nums) {
        n = nums.size();
        int i = n-2;
        int flag = true;
        while(i>=0){
            while(i>=0 && nums[i]!=0)
            {
               i--; 
            }
            cout<<"zero ind :"<<i<<endl;
            if(i>=0 && nums[i]==0)
            {
                cout<<flag<<endl;
                flag = false;
                int cnt = 0;
                while(i>=0 && nums[i]==0)
                {
                    cnt++;
                    i--;
                }
                int j = cnt+1;
                while(i>=0 && nums[i]<j)
                {
                    i--;
                    j+=1;
                }
                if(i>=0 && nums[i]>=j)
                {
                   // cout<<nums[i]<<" "<<j;
                   // cout<<"got true";
                    flag = true;
                }
            }
        }
        return flag;
    }
};