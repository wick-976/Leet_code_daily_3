class Solution {
public:
    int firstMatchingIndex(string s) {
        
        int i=0;
        int size=s.size();
        while(i<=size-i-1)
        {
            if(s[i]==s[size-i-1]) return i;
            i++;
        }

    return -1;
    }
};