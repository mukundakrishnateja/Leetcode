class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>unp;
        for(auto i : arr){
            unp[i]++;
        }
        vector<string>vec;

        for(auto i : arr){
            if(unp[i]==1){
                vec.push_back(i);
            }
        }
        if (vec.size() < k) {
            return "";
        }

        return vec[k-1];
    }
};