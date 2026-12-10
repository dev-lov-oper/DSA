class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int m = operations.size();
        int n=nums.size();

        unordered_map<int,int>mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }

        for(int i=0;i<m;i++){
            int j=mp[operations[i][0]];
            nums[j]=operations[i][1];
            mp[operations[i][1]]=j;
        }
        return nums;
    }
};