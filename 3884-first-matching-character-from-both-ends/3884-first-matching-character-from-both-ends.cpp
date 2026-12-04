class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size()-1;
        for(int i=0; i<=n/2; i++){
            if(s[i] == s[n-i]) return i;
        }
        return -1;
    }
};