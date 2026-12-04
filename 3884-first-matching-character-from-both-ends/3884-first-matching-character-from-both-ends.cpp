class Solution {
public:
    int firstMatchingIndex(string s) {
        int i;
        int n = s.length();
        for(i=0; i<n; i++) {
            if(s[i]==s[n-i-1]) {
                return i;
            } 
        }
        return -1;
    }
};