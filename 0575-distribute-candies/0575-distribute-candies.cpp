class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        set<int>st;
        for(auto i : candyType){
            st.insert(i);
        }

        int a = candyType.size();
        int b = a/2;

        if(b<st.size()){
            return b;
        }
        else{
            return st.size();
        }
        
    }
};