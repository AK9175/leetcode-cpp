class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>> map(150, vector<bool>(150, false));
        for(int i = 0 ; i < mappings.size() ; i++){
            char oldc = mappings[i][0];
            char newc = mappings[i][1];
            map[oldc - 0][newc - 0] = true; 
        }

        int m = s.size(), n = sub.size();
        for(int i = 0 ; i <= m-n ; i++){
            bool valid = true;
            for(int j = 0 ; j < n ; j++){
                if(sub[j] != s[i+j] && !map[sub[j]][s[i+j]]){
                    valid = false;
                    break;
                }
            }
            if(valid) return true; 
        }

        return false;
    }
};

//get all substrings of s of size sub, and look for only the substrings which have 1st character same as 1st char of sub
//of if there a mapping and only scan those substrings
//if we do sliding window 
//mappings can be A to Z or a to z or 0 to 9, and each character can have multiple different replacements, 
//but those replacements will be also A to Z or a to z ot 0 to 9, so a 2d vector of fixed size