class Solution {
public:
    int minLights(vector<int>& lights)
    {
        const int N = lights.size();
        vector<int> Diff(N);
        
        for(int i = 0; i < N; i++)
        {
            if(lights[i] > 0)
            {
                int L = max(0, i - lights[i]);
                int R = min(N - 1, i + lights[i]);
                Diff[L]++;
                if(R + 1 < N)
                {
                    Diff[R + 1]--;
                }
            }
        }

        for(int i = 1; i < N; i++)
        {
            Diff[i] = Diff[i] + Diff[i - 1];
        }

        int Result = 0;
        for(int i = 0; i < N; i++)
        {
            if(lights[i] == 0 && Diff[i] == 0)
            {
                Result++;
                Diff[i] = 1;
                if(i + 1 < N)
                    Diff[i + 1] = 1;
                
                if(i + 2 < N)
                    Diff[i + 2] = 1;
            }
        }
        return Result;
    }
};