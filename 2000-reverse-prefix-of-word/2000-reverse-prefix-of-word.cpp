class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack<char> s;
        int idx = -1;
        for(int i=0; i<word.length(); i++){
            s.push(word[i]);
            if(word[i]==ch){
                idx = i;
                break;
            }
        }

        if(idx == -1){
            return word;
        }

        string ans = "";
        while(!s.empty()){
            ans += s.top();
            s.pop();
        }

        for(int i = idx+1; i<word.length(); i++){
            ans += word[i];
        }

        return ans;
    }
};