class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char>unp;
        unordered_map<char,char>unp1;

        for(int i=0;i<s.size();i++){
            char a = s[i];
            char b = t[i];

            if(unp.count(a) && unp[a]!=b){
                return false;
            }
            if(unp1.count(b) && unp1[b]!=a){
                return false;
            }
            unp[a] = b;
            unp1[b] = a;
        }
        return true;
    }
};