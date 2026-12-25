class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int maxsum = INT_MIN;
        int minsum = INT_MAX;
        int s1 = 0,s2=0,s3=0;
        for(int i=0;i<n;i++){
            s1+=nums[i];
            maxsum=max(maxsum,s1);
            if(s1<0) s1=0;

            s2+=nums[i];
            minsum=min(minsum,s2);
            if(s2>0) s2=0;

            s3+=nums[i];
        }
        if(maxsum<0) return maxsum;
        return max(maxsum,s3-minsum);
    }
};