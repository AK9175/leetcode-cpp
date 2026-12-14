class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1 ; i < s.length() ; i += 2){
            int n = s[i] - '0';
            char x = s[i-1] + n;
            s[i] = x;
        }
        return s;
    }
};
