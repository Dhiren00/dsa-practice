class Solution {
public:
    string decodeString(string s) {
        stack<string> st;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == ']') {
                string temp;

                while(st.top() != "[") {
                    temp = st.top() + temp;
                    st.pop();
                }

                st.pop(); // Remove [

                string num;

                while(!st.empty() && isdigit(st.top()[0])) {
                    num = st.top() + num;
                    st.pop();
                }

                int n = stoi(num);
                string ans;

                for(int j = 0; j < n; j++) {
                    ans += temp;
                }

                st.push(ans);
            }
            else {
                st.push(string(1, s[i]));
            }
        }

        string result;

        while(!st.empty()) {
            result = st.top() + result;
            st.pop();
        }

        return result;
    }
};