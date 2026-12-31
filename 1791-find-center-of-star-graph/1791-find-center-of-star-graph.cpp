class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
       for(auto i : edges)
       {
            if(mp.find(i[0]) !=mp.end()){
                return i[0];
            } 
            if(mp.find(i[1])!=mp.end()){
                return i[1];
            }
            mp[i[0]]++;
            mp[i[1]]++;
       }
       return 29828;
    }
};