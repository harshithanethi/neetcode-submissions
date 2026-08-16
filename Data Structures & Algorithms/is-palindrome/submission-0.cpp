class Solution {
public:
    bool isPalindrome(string s) {
        string n;
        for(int i=0;i<s.length();i++){
            if(isalnum(s[i])){
                n+=tolower(s[i]);
            }
        }
        int j=n.length()-1;
        for(int i=0;i<n.length()/2;i++){
                if(n[i]!=n[j]){
                    return false;
                }
                j--;
            }
                        return true;
}
};
