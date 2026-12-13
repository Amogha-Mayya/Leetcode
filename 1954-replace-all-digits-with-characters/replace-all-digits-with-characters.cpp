class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        char temp;
        for(char ch : s){
            if(ch >= 'a' && ch <= 'z'){
                ans += ch;
                temp = ch;
            }
            else{
                ans += (temp + (ch - '0'));
            }
        }
        return ans;
    }
};