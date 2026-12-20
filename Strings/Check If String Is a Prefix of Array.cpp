class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int slen = s.length(), ind = 0;
        for(int i = 0 ; i < words.size() ; i++){
            if(ind == slen) return true;
            string pre = words[i];
            int prelen = pre.length();
            int slenleft = slen - ind;
            if(slenleft < prelen) return false;
            if(s.substr(ind, prelen) != pre) return false;
            ind = ind + prelen;
        }
        if(slen-ind>0) return false;
        return true;
    }
};
