class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())return false;
        
        unordered_map<char, int>word1;
        unordered_map<char,int> word2;
        for(int i = 0; i<s.size();i++){
            word1[(unsigned char)s[i]]++;
            word2[(unsigned char)t[i]]++;
        }
        if(word1==word2)
        return true;
        else
        return false;
    }
};