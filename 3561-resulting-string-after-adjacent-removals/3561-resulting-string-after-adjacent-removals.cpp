class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char c : s){
            if(!st.empty() && (st.top()+1 == c || st.top()-1 == c || abs(st.top() - c) == 25)){
                st.pop();
                continue;
            }
            st.push(c);
        }

        s = "";
        while(!st.empty()){
            s += st.top();
            st.pop();
        }

        reverse(s.begin(), s.end());
        return s;
    }
};