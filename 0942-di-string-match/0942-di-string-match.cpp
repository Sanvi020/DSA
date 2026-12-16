class Solution {
public:
    vector<int> diStringMatch(string s) {
        int l =  s.length();
        vector<int> ans;
        int i = 0;

        for(int j=0; j<s.length(); j++){
            if(s[j]=='D'){
                ans.push_back(l);
                l--;
            }
            else{
                ans.push_back(i);
                i++;
            }
        }
        ans.push_back(i);
        return ans;
    }
};