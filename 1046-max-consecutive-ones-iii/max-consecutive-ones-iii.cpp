class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxlen=0;
        int n=nums.size();

        int left=0,right=0;
          int count=0;
        while(right<n){
            if(nums[right]==0){
                count++;
            }
            while(count>k){
                if(nums[left]==0){
                    count--;
                    left++;
                }else
                left++;
            }
            if(count<=k){
                int len=right-left+1;
                maxlen=max(len,maxlen);
            }
            right++;
        }
       
        return maxlen;
    }
};