class Solution {
public:
    long long maxProduct(vector<int>& nums)
    {
        pair<int, int> MaxP = {0, 0};

        for(int& Num : nums)
        {
            Num = abs(Num);
            if(MaxP.first < Num)
            {
                MaxP.second = MaxP.first;
                MaxP.first = Num;
            }
            else if(MaxP.second < Num)
            {
                MaxP.second = Num;
            }
        }

        long long Result = (long long)1e5 * MaxP.first * MaxP.second;
        return Result;
    }
};