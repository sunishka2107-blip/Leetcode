class Solution {
public:
    string resultingString(string s) {
        string st = "";
        int n = s.size();
        for (int i = 0; i < n; i++) {
            if (st.size() > 0) {
                int d = abs(st[st.size() - 1] - s[i]);
                if (d == 1 || d == 25) {
                    st.pop_back();
                } else {
                    st.push_back(s[i]);
                }
            }
                else {
                    st.push_back(s[i]);
                }
            
        }
        return st;
    }
};