class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        for(int i=0; i<nums.size(); i++){
            int mx = INT_MIN;
            int mi = INT_MAX;
            for(int j=i; j<nums.size(); j++){
                mx = max(nums[j],mx);
                mi = min(nums[j],mi);

                ans += mx-mi;
            }
        }
        return ans;
    }
};