class Solution {
public:
// • 48–57: Digits '0'–'9'
// • 65–90: Uppercase letters 'A'–'Z'
// • 97–122: Lowercase letters 'a'–'z'
    bool isAlphaNumeric(char i){
        if(i<=90 && i>=65) return true;
        else if(i<=122 && i>=97) return true;
        else if (i<=57 && i>=48) return true;
        else return false;
    }
    bool isPalindrome(string s) {
        int l=0,r=s.size()-1;
        while (l<r){
            if(!isAlphaNumeric(s[l])){
                 l++;
                 continue;
            }
            if(!isAlphaNumeric(s[r])) {
                r--;
                continue;
            }
            if(tolower(s[l])!=tolower(s[r])) return false;
            l++;
            r--;
        }
        return true;
        
    }
};
