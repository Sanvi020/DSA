class Solution {
public:
    string reverseOnlyLetters(string s) {
        stack<int> st;
        for(int i=0; i<s.length(); i++){
            if(isalpha(s[i])){
                st.push(s[i]);
            }
        }

        string ans = "";
        for(int i=0; i<s.length(); i++){
            if(isalpha(s[i])){
                ans += st.top();
                st.pop();
            }
            else{
                ans += s[i];
            }
        }
        return ans;
    }
};