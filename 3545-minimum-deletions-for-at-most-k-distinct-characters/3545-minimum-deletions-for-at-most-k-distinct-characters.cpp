class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for(char c : s) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int ans = 0, n = freq.size();

        for(int i = 0; i < n - k; i++){
            ans += freq[i];
        }

        return ans;
    }
};