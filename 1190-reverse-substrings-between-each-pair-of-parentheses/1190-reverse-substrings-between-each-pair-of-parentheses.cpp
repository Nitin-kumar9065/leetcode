
class Solution {
public:
    string reverseParentheses(string s) {

        int n = s.size();

        vector<int> match(n);
        stack<int> st;

        // Matching brackets find karo
        for(int i = 0; i < n; i++) {

            if(s[i] == '(') {
                st.push(i);
            }
            else if(s[i] == ')') {

                int j = st.top();
                st.pop();

                match[i] = j;
                match[j] = i;
            }
        }

        // Final answer
        string ans = "";

        int i = 0;
        int dir = 1;

        while(i < n) {

            if(s[i] == '(' || s[i] == ')') {

                i = match[i];
                dir = -dir;
            }
            else {
                ans += s[i];
            }

            i = i + dir;
        }

        return ans;
    }
};
