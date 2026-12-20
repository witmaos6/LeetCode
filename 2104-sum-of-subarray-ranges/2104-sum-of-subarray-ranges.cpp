class Solution {
public:
    long long subArrayRanges(vector<int>& nums)
    {
        const int N = nums.size();
        stack<int> Highs, Lows;
        long long Sum = 0;

        for(int R = 0; R <= N; R++)
        {
            while(!Highs.empty() && (R == N || nums[Highs.top()] <= nums[R]))
            {
                int i = Highs.top();
                Highs.pop();

                int Left = Highs.empty() ? -1 : Highs.top();
                Sum += 1LL * nums[i] * (i - Left) * (R - i);
            }
            while(!Lows.empty() && (R == N || nums[Lows.top()] >= nums[R]))
            {
                int i = Lows.top();
                Lows.pop();

                int Left = Lows.empty() ? -1 : Lows.top();
                Sum -= 1LL * nums[i] * (i - Left) * (R - i);
            }

            if(R < N)
            {
                Highs.push(R);
                Lows.push(R);
            }
        }
        return Sum;
    }
};