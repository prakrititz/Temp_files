class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int count = 0;
        int n =isConnected.size();
        vector<vector<int>>edges(n);
        for(int i = 0;i<n;i++)
        {
            for(int j = 0;j<n;j++){
                if(isConnected[i][j]){
                    edges[i].push_back(j);
                    edges[j].push_back(i);
                }
            }
        }
        vector<bool>vis(n, 0);
        queue<int>q;
        for(int i = 0;i<n;i++)
        {
            if(!vis[i])
            {
                q.push(i);
                count++;
                while(!q.empty())
                {
                    int u = q.front();
                    q.pop();
                    for(auto it: edges[u])
                    {
                        if(!vis[it]){q.push(it);
                        vis[it] = 1;}
                    }
                }
            }
        }
        return count;
    }
};