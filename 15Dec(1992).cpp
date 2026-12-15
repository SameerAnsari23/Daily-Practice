class Solution {
public:
int m,n;
    void dfs(int x, int y, vector<vector<int>>& land, int& maxRow, int& maxCol) {
        land[x][y] = 0;
        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        maxRow = max(maxRow, x);
        maxCol = max(maxCol, y);

        for(int i = 0; i < 4; i++) {
            int nrow = x + drow[i];
            int ncol = y + dcol[i];

            if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && land[nrow][ncol] == 1) {
                dfs(nrow, ncol, land, maxRow, maxCol);
            }
        }
    }


    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        m = land.size();
        n = land[0].size();

        for(int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if(land[i][j] == 1) {
                    int r = i, c = j;
                    dfs(i, j, land, r, c);
                    ans.push_back({i, j, r, c});
                }
                
            }
        }
        return ans;
    }
};
