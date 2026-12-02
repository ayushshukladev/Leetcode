class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int row = 0;
        int maxone = 0;
        for(int i = 0; i<mat.size();i++){
            int count = 0;
            for(int j = 0; j<mat[0].size();j++){
                count += mat[i][j];
            }
            if(count>maxone){
                maxone = count;
                row = i;
            }
        }
        return {row, maxone};
    }
};