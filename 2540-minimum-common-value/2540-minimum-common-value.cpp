class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s;

        for(int i=0; i<nums1.size(); i++){
            s.insert(nums1[i]);
        }

        vector<int> ans;

        for(int i=0; i<nums2.size(); i++){
            if(s.find(nums2[i])!=s.end()){
                ans.push_back(nums2[i]);
            }
        }
        sort(ans.begin(),ans.end());

        if(ans.empty()){
            return -1;
        }
        return ans[0];
    }
};