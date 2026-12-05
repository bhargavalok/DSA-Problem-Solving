class Solution {
public:
    string resultingString(string s) {
        int i=1;
        while(i<s.length()) {
            int diff = abs(s[i-1]-s[i]);
            if(diff==1|| diff==25) {
                s.erase(i-1,2);
                i=max(1,i-1);
            }
            else i++;
        }
        return s;
    }
};