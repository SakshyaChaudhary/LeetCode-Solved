class Solution {
public:
    int maxProduct(vector<int>& nums) {
        //Prefix and Suffix Approch
        int pre=1;
        int suff=1;
        int maxPro=INT_MIN;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(pre==0) pre=1;
            if(suff==0) suff=1;

            pre=pre*nums[i];
            suff=suff*nums[n-1-i];
            maxPro=max(maxPro,max(pre,suff));
        }
        return maxPro; 
    }
};