class Solution {
    int N = 0;
    vector<vector<int>> Parents;
    vector<int> DP;
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score)
    {
        N = n;
        Parents.assign(N, vector<int>());
        for(vector<int>& Edge : edges)
        {
            int U = Edge[0];
            int V = Edge[1];

            Parents[V].push_back(U);
        }

        DP.assign((1 << N), -1);
        return Rec(0, score);
    }

private:
    int Rec(int Bitmask, vector<int>& Score)
    {
        int Index = __builtin_popcount(Bitmask);
        if(Index >= N)
            return 0;

        if(DP[Bitmask] != -1)
            return DP[Bitmask];
        
        int Cost = 0;
        for(int i = 0; i < N; i++)
        {
            if((Bitmask >> i) & 1)
                continue;
            
            int Result = 0;
            int F = 1;
            for(int& Par : Parents[i])
            {
                if(((Bitmask >> Par) & 1) == 0)
                {
                    F = 0;
                    break;
                }
            }

            if(!F)
                continue;

            Result = (Index + 1) * Score[i] + Rec(Bitmask | (1 << i), Score);
            Cost = max(Cost, Result);
        }
        return DP[Bitmask] = Cost;
    }
};