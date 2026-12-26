class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs)
    {
        vector<bool> Table(101);
        for(int& Bulb : bulbs)
        {
            Table[Bulb] = !Table[Bulb];
        }

        vector<int> Result;
        for(int i = 1; i < 101; i++)
        {
            if(Table[i])
                Result.push_back(i);
        }
        
        return Result;
    }
};