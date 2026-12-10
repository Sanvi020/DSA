class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        for(int i=0; i<nums.size(); i++){
            m[nums[i]] = i;     // Storing elements with index value in front 
            // like 1-> 0 , 2->1
        }

            for(int i=0; i<operations.size(); i++){
                    int oldval = operations[i][0];
                    int newval = operations[i][1];

                    int idx =  m[oldval];
                    m.erase(oldval);
                    nums[idx] = newval;
                    m[newval] = idx;
            }
            return nums;
    }
};