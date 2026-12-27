class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0,cnt=0;
        unordered_map<int,int> mp;
        mp[0]=1;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int a = sum - k;
            cnt = cnt + mp[a];
            mp[sum]++;
        }
        return cnt;
    }
};