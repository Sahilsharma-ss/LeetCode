class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        int n = arr.size();
        for(int i=0;i<n;i++)
        {
            mp[arr[i]]++;
        }
        int cnt = 0;
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1)
            {
                cnt++;
                if(cnt==k){
                    return arr[i];
                }
            }
        }
        return "";
    }
};