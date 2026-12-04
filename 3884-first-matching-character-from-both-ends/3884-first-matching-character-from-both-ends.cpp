class Solution {
public:
    int firstMatchingIndex(string s) {
        int start = 0, end = s.size() - 1;
        while(start <= end){
            if(s[start++] == s[end--]) return start-1;
        }
        return -1;
    }
};