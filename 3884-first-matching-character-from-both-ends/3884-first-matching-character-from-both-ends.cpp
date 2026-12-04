class Solution {
public:
    int firstMatchingIndex(string s)
    {
        const int N = s.size();
        int L = 0, R = N - 1;
        while(L <= R)
        {
            if(s[L] == s[R])
                return L;
            
            L++;
            R--;
        }

        return -1;
    }
};