class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> s;
        int count = 0;
        for(char ch : jewels){
            s.insert(ch);
        }

        for(char ch :  stones){
            if(s.find(ch) != s.end()){
                count++;
            }
        }
        return count;
    }
};