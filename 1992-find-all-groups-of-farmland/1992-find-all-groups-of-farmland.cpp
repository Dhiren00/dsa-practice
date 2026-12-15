class Solution {
public:
    void dfs(vector<vector<int>>& land,
             vector<vector<int>>& visited,
             int n, int m, int i, int j,
             int& r2, int& c2)
    {
        if(i >= n || j >= m || i < 0 || j < 0 ||
           land[i][j] == 0 || visited[i][j] == 1)
        {
            return;
        }

        visited[i][j] = 1;

        r2 = max(r2, i);
        c2 = max(c2, j);

        dfs(land, visited, n, m, i+1, j, r2, c2);
        dfs(land, visited, n, m, i-1, j, r2, c2);
        dfs(land, visited, n, m, i, j+1, r2, c2);
        dfs(land, visited, n, m, i, j-1, r2, c2);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land)
    {
        vector<vector<int>> ans;

        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> visited(n, vector<int>(m, 0));

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(land[i][j] == 1 && visited[i][j] == 0)
                {
                    int r2 = i;
                    int c2 = j;

                    dfs(land, visited, n, m, i, j, r2, c2);

                    ans.push_back({i, j, r2, c2});
                }
            }
        }

        return ans;
    }
};