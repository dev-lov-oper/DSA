class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        vector<vector<int>>idx;
        int n=mat.size();
        int m=mat[0].size();
        // brute force
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++)
            {
                  int up= i>0 ? mat[i-1][j]:-1;
                  int down= i< (n-1) ? mat[i+1][j]:-1;
                  int left= j>0 ? mat[i][j-1]:-1;
                  int right = j<(m-1) ? mat[i][j+1]:-1;
               
               if(mat[i][j] > max({up,down,left,right}))
                 return {i,j};
             }
        }
        return {};
    }
};