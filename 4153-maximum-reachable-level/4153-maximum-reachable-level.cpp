class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(t)
        {
            if(x<70)
            {
                t-=fastRate;
            }
            if(x>=70)
            {
                t-=slowRate;
            }
            //cout<<t<<endl;
            if(t<0) return x;
            x++;
            if(x>100) return 100;
        }
        return x>100?100:x;
    }
};