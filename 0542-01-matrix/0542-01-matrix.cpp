class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        int n = mat.size();
        int m = mat[0].size();
        vector<vector<int>> ans(n, vector<int>(m, 1e8));
        vector<vector<int>> vis(n, vector<int>(m, 0));
        queue<pair<int, int>> q;
        vector<pair<int, int>> dir = {
            {0,1}, {0,-1}, {1,0}, {-1,0}
        };
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(mat[i][j] == 0)
                {
                    q.push({i,j});
                    ans[i][j] = 0;
                    vis[i][j] = 1;
                }
            }
        }
        while(!q.empty())
        {
            auto [x,y] = q.front();
            q.pop();

            for(auto d : dir)
            {
                int nx = x + d.first;
                int ny = y + d.second;

                if(nx >= 0 && nx < n &&
                   ny >= 0 && ny < m &&
                   !vis[nx][ny])
                {
                    vis[nx][ny] = 1;

                    ans[nx][ny] = ans[x][y] + 1;

                    q.push({nx,ny});
                }
            }
        }

        return ans;
    }
};