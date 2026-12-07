class Solution {
public:
    int n,m;
    vector<vector<int>> dir{{-1,0},{0,1},{1,0},{0,-1}};

    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        n = grid.size();
        m = grid[0].size();

        queue<pair<pair<int,int>,int>> q;
        vector<vector<int>> vis(n,vector<int>(m,0));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                int no = grid[i][j];

                if(((i==0) && (no & 1)) ||
                   ((j==0) && (no & (1<<3))) ||
                   ((i==n-1) && (no & (1<<2))) ||
                   ((j==m-1) && (no & (1<<1)))) {

                    q.push({{i,j},1});
                    vis[i][j] = 1;
                }
            }
        }

        while(!q.empty()) {

            int i = q.front().first.first;
            int j = q.front().first.second;
            int cst = q.front().second;
            q.pop();

            if(i == target[0] && j == target[1])
                return cst;

            for(int k = 0; k <= 3; k++) {

                int i_ = i + dir[k][0];
                int j_ = j + dir[k][1];

                if(i_ < 0 || j_ < 0 || i_ >= n || j_ >= m)
                    continue;

                if((grid[i][j] & (1<<k)) && !vis[i_][j_]) {

                    vis[i_][j_] = 1;
                    q.push({{i_,j_},cst+1});
                }
            }
        }

        return -1;
    }
};