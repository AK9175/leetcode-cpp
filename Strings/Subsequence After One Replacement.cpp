class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int ss = s.length(), ts = t.length();
        if(ss > ts) return false;
        vector<int> prefix(ss, -1), suffix(ss, -1);
        int j = 0;
        for(int i = 0 ; i < ss ; i++){
            while(j < ts){
                if(t[j] == s[i]){
                    prefix[i] = j;
                    j++;
                    break;
                }
                j++;
            }
        }
        j = ts-1;
        for(int i = ss-1 ; i >= 0 ; i--){
            while(j >= 0){
                if(t[j] == s[i]){
                    suffix[i] = j;
                    j--;
                    break;
                }
                j--;
            }
        }

        for(int i = 0 ; i < ss ; i++){
            if (i > 0 && prefix[i - 1] == -1) continue;
            if (i < ss - 1 && suffix[i + 1] == -1) continue;
            int L = (i == 0) ? -1 : prefix[i - 1];
            int R = (i == ss - 1) ? t.size() : suffix[i + 1];
            if (R - L > 1) return true;

        }

        return false;
    }
};