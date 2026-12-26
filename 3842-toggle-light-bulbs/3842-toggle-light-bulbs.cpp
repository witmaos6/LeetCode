class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs)
    {
        unordered_map<int, bool> Table;
        for(int& Bulb : bulbs)
        {
            if(Table.count(Bulb))
            {
                Table[Bulb] = !Table[Bulb];
            }
            else
            {
                Table[Bulb] = true;
            }
        }

        vector<int> Result;
        Result.reserve(Table.size());
        for(auto&[Bulb, Switch] : Table)
        {
            if(Switch)
                Result.push_back(Bulb);
        }
        ranges::sort(Result);
        return Result;
    }
};