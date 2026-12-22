
class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {

        unordered_map<int,int> unp;

        for(auto i : arr1){
            unp[i]++;
        }

        vector<int> ans;

        for(auto i : arr2){
            while(unp[i] > 0){
                ans.push_back(i);
                unp[i]--;
            }
        }

        vector<int> temp;

        for(auto i : unp){
            while(i.second > 0){
                temp.push_back(i.first);
                i.second--;
            }
        }

        sort(temp.begin(), temp.end());

        for(auto i : temp){
            ans.push_back(i);
        }

        return ans;
    }
};
