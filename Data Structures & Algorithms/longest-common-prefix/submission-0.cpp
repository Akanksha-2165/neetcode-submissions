class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        sort(strs.begin(), strs.end());

        string first = strs[0];
        string last = strs.back();
        
        int minLength = min(first.length(), last.length());
        
        int i = 0;
        while (i < minLength && first[i] == last[i]) {
            i++;
        }
        return first.substr(0, i);
    }
};

/*
BRUTE FORCE / VERTICAL SCANNING
- Compare characters column by column across all strings.
- Time: O(S) where S is the sum of all characters in all strings.
- Space: O(1)

BETTER / HORIZONTAL SCANNING
- Take the first string as a reference prefix.
- Iteratively shrink the prefix by comparing it with each string in the array.
- Time: O(S) where S is the sum of all characters.
- Space: O(1)
        
OPTIMAL / SORTING
- Sort the array of strings lexicographically.
- The longest common prefix of all strings must be a prefix of both 
the first and the last string in the sorted array.
- Time: O(N log N * M) where N is number of strings and M is max string length.
- Space: O(1) or O(M) depending on sorting implementation.
*/