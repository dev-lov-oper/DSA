class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int beststart=0;
        int bestlen=1;

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                int l=i;
                int r=j;
           bool ispal=true;
             while(l<r){
                if(s[l]!=s[r]){
                    ispal=false;
                    break;
                }
                l++;
                r--;
             }
           if(ispal && (j-i+1) >bestlen){
            bestlen=j-i+1;
            beststart=i;

           }



            }
        }

        return s.substr(beststart,bestlen);
     
       

    }
};