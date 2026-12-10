
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> unp;
        for (int i = 0; i < nums.size(); i++) {
            unp[nums[i]] = i;
        }
        for (int i = 0; i < operations.size(); i++) {
            int a = operations[i][0];
            int b = operations[i][1];
            int index = unp[a];
            nums[index] = b;
            unp.erase(a);
            unp[b] = index;
        }
        return nums;
    }
};



// class Solution {
// public:
//     vector<int> arrayChange(vector<int>& nums,vector<vector<int>>& operations) {

//         for (int i = 0; i < operations.size(); i++) {
//             int a = operations[i][0];
//             int b = operations[i][1];
//             for (int j = 0; j <nums.size; j++) {
//                 if (nums[j] == a) {
//                     nums[j] = b;
//                     break;
//                 }
//             }
//         }
//         return nums;
//     }
// };