class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> m;

        for(int i=0; i<bulbs.size(); i++){
            m[bulbs[i]]++;
        }

        vector<int> count;
        for(auto val : m){
            if(val.second%2!=0){
                count.push_back(val.first);
            }
        }
        return count;
    }
};