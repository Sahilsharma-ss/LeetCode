class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        if(s.size()==1) return 0;
        for(int i=0;i<s.size()-1;i++)
            {
                if(s[i]==s[n-i-1]) return i;
            }
        return -1;
    }
};