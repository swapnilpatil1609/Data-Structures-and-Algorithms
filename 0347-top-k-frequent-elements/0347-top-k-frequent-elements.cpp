class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int,int> mp;
        vector<pair<int,int>> v;
        vector<int> ans;

        // Step 1: Count frequency
        for(int i = 0; i < n; i++){
            mp[nums[i]]++;
        }

        // Step 2: Store {frequency, number}
        for(auto it : mp){
            v.push_back({it.second, it.first});
        }

        // Step 3: Sort by frequency (descending)
        sort(v.rbegin(), v.rend());

        // Step 4: Take first k elements
        for(int i = 0; i < k; i++){
            ans.push_back(v[i].second);
        }

        return ans;
    }
};