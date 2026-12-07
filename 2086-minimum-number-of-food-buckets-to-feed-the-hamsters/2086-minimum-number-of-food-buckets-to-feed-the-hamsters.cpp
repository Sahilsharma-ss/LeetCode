class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int i =0;
        int cnt =0;
        while(i<n)
        {
            while(i<n && hamsters[i]!='H')
            {
                i++;
            }

           if(hamsters[i]=='H')
           {
             if(i+1<n && hamsters[i+1]=='.')
            {
                i+=3;
                cnt++;
                //cout<<i;
            }
            else if(i>0 && hamsters[i-1]=='.')
            {
                i++;
                cnt++;
               // cout<<i;
            }
            else
            {
                return -1;
            }
           }
           else
           {
            i++;
           }
        }
        return cnt;
    }
};