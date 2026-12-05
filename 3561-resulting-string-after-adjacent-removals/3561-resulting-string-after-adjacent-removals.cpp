class Solution {
public:
    string resultingString(string s) {
       stack<int>stk;
       int n= s.size();
       int i=0;
       while(i<n)
       {
           if (!stk.empty()) {
                int d = abs(stk.top() - s[i]);
                if (d == 1 || d == 25) {
                    stk.pop();
                    i++;
                    continue;
                }
            }
            stk.push(s[i]);
            i++;
       }
       string str = "";
       while(!stk.empty())
       {
        str += stk.top();
        stk.pop();
       }
       reverse(str.begin(),str.end());
       return str;
    }
};