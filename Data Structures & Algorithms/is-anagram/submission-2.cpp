class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())return false;
        int arr[256] ={0};
        for(int i =0 ; i< s.size();i++){
             arr[(unsigned char)s[i]-'a']++;
             arr[(unsigned char)t[i]-'a']--;
        }
        for(int i=0;i<256;i++)
        {
        if(arr[i]!=0)
        return false;      
    }
    return true;
}
};