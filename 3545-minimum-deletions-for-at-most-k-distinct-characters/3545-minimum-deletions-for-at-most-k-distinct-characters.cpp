class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> m;

        for(int i=0; i<s.length(); i++){
            m[s[i]]++;
        }

        vector<int> freq;

        for(auto val : m){
            freq.push_back(val.second);
        }

        sort(freq.begin(),freq.end());

        int sz = freq.size();
        int d = sz - k;
        int ans = 0;

        if(k>=sz){
            return 0;
        }

        for(int i =0; i<d; i++){
            ans += freq[i];
        }
        return ans;
    }
};