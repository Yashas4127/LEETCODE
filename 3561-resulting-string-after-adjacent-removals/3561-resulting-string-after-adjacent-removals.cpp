
class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;

        for (int i = n - 1; i > 0; i--) {
            st.push(s[i]);
        }

        string hm = "";

        if (n > 0)
            hm.push_back(s[0]);

        while (!st.empty()) {
            if (!hm.empty()) {
                if (abs(st.top() - hm.back()) == 1 ||
                    abs(st.top() - hm.back()) == 25) {
                    hm.pop_back();
                }
                else {
                    hm.push_back(st.top());
                }
            }
            else {
                hm.push_back(st.top());
            }

            st.pop();
        }

        return hm;
    }
};
