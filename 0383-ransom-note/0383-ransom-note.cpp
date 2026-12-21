class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>unp;
        for(auto i : magazine){
            unp[i]++;
        }
        for(auto i : ransomNote){
            if(unp[i]==0){
                return false;
            }
            unp[i]--;
        }
        return true;
    }
};