//co-solver @ashirwadsingh950
class Solution {
public:
    int pre[51][1001][26],suff[51][1001][26]; 
    int rec1(int i, int sm, int cnt, int n, vector<int>& nums){
        if(cnt < 0) return false;
        if(sm < -500 || sm > 500) return false;
        if(i == n){
            if(sm == 0 && cnt == 0) return true;
            return false;
        } 
        if(pre[i][sm+500][cnt] != -1) return pre[i][sm+500][cnt];

        int ans = rec1(i+1,sm,cnt,n,nums);
        ans = ans || rec1(i+1,sm-nums[i],cnt-1,n,nums);

        return pre[i][sm+500][cnt] = ans;
    }

    int rec2(int i, int sm, int cnt, int n, vector<int>& nums){
        if(cnt < 0) return false;
        if(sm < -500 || sm > 500) return false;
        if(i == -1){
            if(sm == 0 && cnt == 0) return true;
            return false;
        } 

        if(suff[i][sm+500][cnt] != -1) return suff[i][sm+500][cnt];
        int ans = rec2(i-1,sm,cnt,n,nums);
        ans = ans || rec2(i-1,sm-nums[i],cnt-1,n,nums);

        return suff[i][sm+500][cnt] = ans;
    }




    int longestMirrorSubsequence(vector<int>& nums) {
        /*
            [1,3,2,2]
            [4,-5,9,2,3,-4]
            is index ke left mein sare elements ka sum 
            possible sum 
            so i need even number of elements each time right
            because odd is not even considered

            subsequence 2-> subsequence
            element 1st mein dal ya second mein dal 

            -1000 to +1000
            sare value ke liye same no of element mein 
            Try every possible position to split the array into a left part and a right part. To form an even-length mirror subsequence, select the same number of elements from each part so that their sums are equal.

            [4,-5,9,2,3,-4]
            [4,-5] , [-4,2,3]

        */

        int n = nums.size();

        memset(pre,-1,sizeof(pre));
        memset(suff,-1,sizeof(suff));


        int res = 1;
        for(int i = 0; i < n; i++){
            for(int sm = - 500; sm <= 500; sm++){
                for(int cnt = 0; cnt <= n/2; cnt++){
                    if(rec2(i-1, sm, cnt, n, nums) && rec1(i+1, sm, cnt, n, nums)){
                        res = max(res, 2*cnt+1);
                    }
                    if(rec2(i-1, sm, cnt, n, nums) && rec1(i, sm, cnt, n, nums)){
                        res = max(res, 2*cnt);
                    }
                }
            }
        }

       return res;
    }
};