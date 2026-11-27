
class Solution {
    public:
    int lengthOfLongestSubstring(string s) {
    int maxLen=0,n=s.size(),len=0;
    int hash[256];
    for(int i=0;i<256;i++)  {
        hash[i]=-1;
    }
    int l=0,r=0;
    while(r<n)    {
        if(hash[s[r]]!=-1) {
            if(hash[s[r]]>=l)    {
                l=hash[s[r]]+1; 
            }
        }
        len=r-l+1;
        maxLen=max(maxLen,len);
        hash[s[r]]=r;
        r++;
    }    
    return maxLen;
    }
};

// BRUTE FORCE:
// - Generate all substrings and check if each has unique characters.
// - Update maximum length for valid substrings.
// - TC: O(N^3) - Generating and checking all substrings.
// - SC: O(256) - For checking character frequency.

// BETTER:
// - Use a sliding window and a set to maintain unique characters.
// - If a duplicate appears, shrink the window until it becomes unique.
// - TC: O(2N) - Each character is added and removed at most once.
// - SC: O(256) - Set stores unique characters.

// OPTIMAL:
// - Use a sliding window and a hash array to store the last seen index of each character.
// - If a duplicate exists inside the window, move left to its last index + 1.
// - Update maximum window length and the character's last seen index.
// - TC: O(N) - Each character is processed once.
// - SC: O(256) = O(1) - Fixed-size hash array.