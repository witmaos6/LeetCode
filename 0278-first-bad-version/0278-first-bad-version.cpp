// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n)
    {
        int L = 1;
        int H = n;
        while(L < H)
        {
            int M = L + (H - L) / 2;
            if(isBadVersion(M))
            {
                H = M;
            }
            else
            {
                L = M + 1;
            }
        }
        return L;
    }
};