class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string>unp;
        unordered_map<string,char>unp1;

        int i=0;

        int j=0;

        while(j<s.size()){

            string word = "";
            while(j<s.size() && s[j]!=' '){
                word+=s[j++];
            }
            if(i>=pattern.size()){
                return false;
            }
            char ch = pattern[i];

            if(unp.count(ch) && unp[ch]!=word){   
                return false;
            }
            if(unp1.count(word) && unp1[word]!=ch ){
                return false;
            }
            unp[ch] = word;
            unp1[word] = ch;
            i++;
            j++;
        }
        return i==pattern.size();


        
    }

};