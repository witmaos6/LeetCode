class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k)
    {
        const int N = nums.size();
        vector<long long> P(N + 1), C(N + 1);

        for(int i = 0; i < N; i++)
        {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        vector<long long> Memo(N + 1, LLONG_MAX);
        Memo[0] = 0;
        for(int L = 0; L < N; L++)
        {
            long long Base = Memo[L] + k * (C[N] - C[L]);
            for(int R = L + 1; R <= N; R++)
            {
                long long Candidate = Base + P[R] * (C[R] - C[L]);
                Memo[R] = min(Memo[R], Candidate);
            }
        }
        return Memo[N];
    }
};