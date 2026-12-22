class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(char c : s) {
            mp[c]++;
        }

        vector<int> v;

        for(auto& p : mp) {
            v.push_back({p.second});
        }

        if(v.size() <= k) return 0;

        sort(v.begin(), v.end());

        int ans = 0;

        for(int i=0; i<v.size()-k; i++){
            ans += v[i];
        }

        return ans;
    }
};