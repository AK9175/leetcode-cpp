// 1277. Count Square Submatrices with All Ones  [Medium]

class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int row = matrix.size(), col = matrix[0].size(), ans = 0;
        vector<vector<int>> dp(row, vector<int>(col, 0));

        for(int i = 0 ; i < row ; i++){
            for(int j = 0 ; j < col ; j++){
                if(matrix[i][j] == 1) dp[i][j] = 1;
            }
        }

        for(int i = row - 2 ; i >= 0 ; i--){
            for(int j = col - 2 ; j >= 0 ; j--){
                if(matrix[i][j] == 1) dp[i][j] = min({dp[i+1][j], dp[i+1][j+1], dp[i][j+1]}) + 1;
            }
        }

        for(int i = 0 ; i < row ; i++){
            for(int j = 0 ; j < col ; j++){
                ans += dp[i][j];
            }
        }

        return ans;
    }
};
