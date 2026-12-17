class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int,int>unp;
        for(auto i : nums){
            unp[i]++;
        }
        vector<int>vec;
        for(auto i : unp){
            if(i.second==2){
                vec.push_back(i.first);
                
            }
        }
        return vec;
        
    }
};