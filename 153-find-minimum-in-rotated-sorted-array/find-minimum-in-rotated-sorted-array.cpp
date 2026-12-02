class Solution {
public:
    int findMin(vector<int>& nums) {
        // brute force
        int n=nums.size();
       
            int mini=*min_element(nums.begin(),nums.end());

       return mini;
    }
};