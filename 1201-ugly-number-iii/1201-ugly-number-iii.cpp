class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c)
    {
        long long ab = lcm<long long>(a, b), ac = lcm<long long>(a, c);
        long long bc = lcm<long long>(b, c), abc = lcm(ab, (long long)c);

        auto Count = [&](long long X)
        {
            return X / a + X / b + X / c - X / ab - X / ac - X / bc + X / abc;
        };

        long long Per = Count(abc), Min = min({a, b, c});
        long long L = max(1LL, (long long)((__int128)(n - 3) * abc / Per));
        long long R = min((long long)Min * n, (long long)((__int128)(n + 4) * abc / Per + 1));
        while(L < R)
        {
            long long Mid = L + (R - L) / 2;
            Count(Mid) < n ? L = Mid + 1 : R = Mid;
        }
        return L;
    }
};