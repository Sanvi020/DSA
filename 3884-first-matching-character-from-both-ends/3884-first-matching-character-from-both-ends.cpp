class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int ans = INT_MAX;

        if(n==1){
            return 0;
        }

        for(int i =0; i<n-1;i++){
            if(s[i]==s[n-i-1]){
                ans = min(ans,i);
            }
        }
        
        return ans==INT_MAX? -1:ans;
    }
};