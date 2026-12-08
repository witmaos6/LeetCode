class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        long long NumsSize = static_cast<long long>(nums.size());

        long long FirstValue = PrefixSum(nums);
        long long SecondValue = 0;

        long long MinAverage = FirstValue / NumsSize;
        long long MinIndex = NumsSize - 1;
        
        for(long long i = MinIndex; i > 0; i--)
        {
            FirstValue -= nums[i];
            SecondValue += nums[i];
            long long FirstAverage = FirstValue / i;
            long long SecondAverage = SecondValue / (NumsSize - i);
            long long CurrentAverage = AbsoluteDifference(FirstAverage, SecondAverage);
            
            if(CurrentAverage <= MinAverage)
            {
                MinAverage = CurrentAverage;
                MinIndex = i - 1;
            }
        }

        return MinIndex;
    }

    long long PrefixSum(vector<int>& nums)
    {
        long long Sum = 0;
        for(int& num : nums)
        {
            Sum += num;
        }
        return Sum;
    }
    long long AbsoluteDifference(long long& First, long long& Second)
    {
        long long AbsValue;
        if(First >= Second)
        {
            AbsValue = First - Second;
        }
        else
        {
            AbsValue = Second - First;
        }
        return AbsValue;
    }
};