class Solution {
public:
    bool sdn(int n,vector<int> &ans){
        int a = n;
        while(n>0){
            int digit = n%10;
            if(digit==0 || a%digit!=0){
                return false;
            }
            n=n/10;
        }
        ans.push_back(a);
        return true;
    }

    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i=left;i<=right;i++){
            sdn(i,ans);
        }
        return ans;
    }
};