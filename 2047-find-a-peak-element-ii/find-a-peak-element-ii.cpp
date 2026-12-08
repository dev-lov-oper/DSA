class Solution {
public:


    int maxelement(vector<vector<int>>&mat,int n,int mid){
       
        int maxi=0;
        for(int i=1;i<n;i++){
           
            if(mat[i][mid]>mat[maxi][mid]){
                maxi=i;
            }
        }
        return maxi;
        
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        // optimal sol
        int n=mat.size();
        int m=mat[0].size();
         int low=0;
         int high=m-1;

         while(low<=high){
            int mid=(low+high)/2;

            int col=maxelement(mat,n,mid); //
            
            int left=mid-1 >= 0 ? mat[col][mid-1]:-1;
            int right=mid+1< m ? mat[col][mid+1]:-1;

            if(mat[col][mid]> left && mat[col][mid]>right){
                return {col,mid};
            }
            else if(mat[col][mid]<left){
                high=mid-1;

            }
            else{
                low=mid+1;
            }





         }

        return {-1,-1};
    }
};