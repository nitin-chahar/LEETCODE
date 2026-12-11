class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if(n > m) return false;

        vector<int> leftFreeIndex(n, INT_MAX);
        vector<int> rightFreeIndex(n, -1);

        int j = 0;
        for(int i=0; i<n; i++){
            while(j < m && t[j] != s[i]){
                j++;
            }
            if(j == m){
                break;
            }
            leftFreeIndex[i] = j + 1;
            j++;
        }

        j = m-1;
        for(int i=n-1; i>=0; i--){
            while(j >= 0 && t[j] != s[i]){
                j--;
            }
            if(j == -1){
                break;
            }
            rightFreeIndex[i] = j-1;
            j--;
        }

        for(int i=0; i<n; i++){
            int leftFree = (i-1 < 0)? 0 : leftFreeIndex[i-1];
            int rightFree = (i+1 >= n)? m-1 : rightFreeIndex[i+1];

            if(leftFree <= rightFree) return true;
        }

        return false;
    }
};