class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int ans = 0, row = grid.size(), col = grid[0].size();
        vector<vector<int>> dp(row, vector<int>(col, 0));

        for(int j = 0 ; j < col ; j++){
            if(grid[row-1][j] == 1) dp[row-1][j] = 1;
        }

        for(int i = 0 ; i < row ; i++){
            if(grid[i][0] == 1) dp[i][0] = 1;
            if(grid[i][col-1] == 1) dp[i][col-1] = 1;
        }

        for(int i = row - 2 ; i >= 0 ; i--){
            for(int j = 1 ; j < col - 1 ; j++){
                if(grid[i][j] == 1){
                    dp[i][j] = min({dp[i+1][j-1], dp[i+1][j], dp[i+1][j+1]}) + 1;          
                    if(dp[i][j] > 0) ans += dp[i][j] - 1;         
                }
            }
        }

        for(int j = 0 ; j < col ; j++){
            if(grid[0][j] == 1) dp[0][j] = 1;
        }

        for(int i = 1 ; i < row ; i++){
            for(int j = 1 ; j < col - 1 ; j++){
                if(grid[i][j] == 1){
                    dp[i][j] = min({dp[i-1][j-1], dp[i-1][j], dp[i-1][j+1]}) + 1;
                    if(dp[i][j] > 0) ans += dp[i][j] - 1;
                }
            }
        }

        return ans;
    }
};
