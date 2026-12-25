class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size();
        int maxsum = INT_MIN;
        int minsum = INT_MAX;
        int s1 = 0,s2=0;
        for(int i=0;i<n;i++){
            s1+=nums[i];
            maxsum=max(maxsum,s1);
            if(s1<0) s1=0;

            s2+=nums[i];
            minsum=min(minsum,s2);
            if(s2>0) s2=0;
        }
        return max(maxsum,abs(minsum));
    }
};


// class Solution {
// public:
//     int maxAbsoluteSum(vector<int>& nums) {
//         int n = nums.size();
//         int sum = 0;
//         int maxsum = INT_MIN;
//         int minsum = INT_MAX;
//         for(int i=0;i<n;i++){
//             sum+=nums[i];
//             maxsum = max(maxsum,sum);
//             if(sum<0) sum=0;
//         }
//         sum=0;
//         for(int i=0;i<n;i++){
//             sum+=nums[i];
//             minsum = min(minsum,sum);
//             if(sum>0) sum=0;
//         }
//         return max(maxsum,abs(minsum));
//     }
// };