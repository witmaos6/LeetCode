class Solution {
public:
    string kthDistinct(vector<string>& arr, int k)
    {
        const int NotDistinct = -1;
        unordered_map<string, int> Table;
        
        for(const string& Str : arr)
        {
            Table[Str]++;
        }

        for(const string& Str : arr)
        {
            if(Table[Str] == 1 && --k == 0)
            {
                return Str;
            }
        }
        return "";
    }
};