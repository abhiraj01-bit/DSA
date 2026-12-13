/*class Solution {
public:
    bool isPalindrome(string s) {
        string ns;
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                ns.push_back(tolower(s[i]));
            }
        }
        int i=0;
        int j=ns.size()-1;
        while(i<=j){
            if(ns[i]==ns[j]){
                i++;
                j--;
            }
            else{
                return false;
                break;
            }
        }
        return true;
    }
};*/