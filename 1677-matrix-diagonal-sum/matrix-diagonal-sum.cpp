class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int ans = 0;
        for(int i = 0; i<m; i++){
             ans = ans + mat[i][i];
                if(i!=n-1-i){
                   ans = ans + mat[i][n-1-i];
            }
        }
        return ans;
    }
};