class Solution {
public:
    long long subArrayRanges(vector<int>& nums)
    {
        const int N = nums.size();
        long long Sum = 0;

        for(int i = 0; i < N; i++)
        {
            int Max = INT_MIN;
            int Min = INT_MAX;

            for(int j = i; j < N; j++)
            {
                Max = max(Max, nums[j]);
                Min = min(Min, nums[j]);

                Sum += Max - Min;
            }
        }
        return Sum;
    }
};