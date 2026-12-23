class Solution {
public:
    long long appealSum(string s)
    {
        array<int, 26> Last;
        Last.fill(-1);

        long long Result = 0;
        const int N = s.size();
        for(int i = 0; i < N; i++)
        {
            long long Start = i - exchange(Last[s[i] - 'a'], i);
            long long End = N - i;
            Result += Start * End;
        }
        return Result;
    }
};