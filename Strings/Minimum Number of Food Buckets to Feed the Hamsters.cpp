// 2086. Minimum Number of Food Buckets to Feed the Hamsters  [Medium]

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        vector<int> hams(n,0);
        int open = 0,ans = 0, hamcount = 0;

        for(int i = 0 ; i < n ; i++){
            if(hamsters[i] == 'H'){
                if(i == 0 && i+1 < n && hamsters[i+1] == 'H') return -1;
                if(i+1 < n && i+2 < n && hamsters[i+1] == 'H' && hamsters[i+2] == 'H') return -1;
                if(i+1 == n-1 && hamsters[i+1] == 'H') return -1;
            }
        }

        for(int i = 0 ; i < n ; i++){
            if(hamsters[i] == '.'){
                if(i-1 >= 0 && i+1 < n && hamsters[i-1] == 'H' && hamsters[i+1] == 'H'){
                    hams[i-1] = 0;
                    hams[i+1] = 0;
                    hamsters[i-1] = '#';
                    hamsters[i+1] = '#';
                    i = i + 1;
                    ans++;
                }
                else open++;
            }
            else if(hamsters[i] == 'H'){
                hams[i] = 1;
            }
        }

        for(int i = 0 ; i < n ; i++){
            if(hams[i] == 1) hamcount++;
        }
        if(hamcount == 0 && ans == 0) return 0;
        else if(hamcount > open) return -1;
        return ans + hamcount;
    }
};

//in this question if there are 2 H's and there is gap of 1 in between then we can add 1 bucket
//if gap is more than 2 in any 2 H's then 1 bucket for both the hams
//or else find places where we can add buckets, and map those places to feed Hams
//if any open space has 2 hams on its side then remove 2 Hams and 1 Open space from the list