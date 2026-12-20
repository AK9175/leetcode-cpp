class Solution {
public:
    string removeDuplicateLetters(string s) {
        int n = s.length();
        vector<vector<bool>> ispresent(n, vector<bool>(26, false));
        vector<bool> placed(26,false);
        stack<int> st;
        string ans = "";

        for(int i = n-2 ; i >= 0 ; i--){
            vector<bool> temp = ispresent[i+1];
            temp[s[i+1] - 'a'] = true;
            ispresent[i] = temp;
        }

        for(int i = 0 ; i < n ; i++){
            while(!st.empty() && !placed[s[i] - 'a'] && (s[st.top()] - 'a' >= s[i] - 'a') && ispresent[i][s[st.top()] - 'a']){
                placed[s[st.top()] - 'a'] = false; 
                st.pop();
            }
            if(!placed[s[i] - 'a']){
                st.push(i);
                placed[s[i] - 'a'] = true;
            }
        }

        while(!st.empty()){
            ans += s[st.top()];
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};

// Example 1:

// Input: s = "bcabc"
// Output: "abc"
// Example 2:

// Input: s = "cbacdcbc"
// Output: "acdb"
