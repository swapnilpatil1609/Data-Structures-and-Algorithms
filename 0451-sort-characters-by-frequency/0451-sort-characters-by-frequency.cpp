class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        unordered_map<char,int> mp;
        string ans = "";
        vector<pair<int,char>> v;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        for(auto it : mp){
            v.push_back({it.second,it.first});
        }
        sort(v.rbegin(),v.rend());
        for(auto it : v){
            int freq = it.first;
            char ch = it.second;
            ans+=string(freq,ch);
        }
        return ans;
    }
};