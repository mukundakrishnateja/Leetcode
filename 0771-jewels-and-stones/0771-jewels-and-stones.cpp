class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_map<char,int>unp;
        for(auto i: stones){
            unp[i]++;
        }
        int count = 0;
        for(auto i : jewels){
            if(unp.find(i)!=unp.end() && unp[i]>0){
                count+=unp[i];
            }
            
        }
        return count;
        
    }
};