class Solution {
public:
    int secondHighest(string s)
    {
        vector<int> Table(10);
        for(char& C : s)
        {
            if(isdigit(C))
            {
                Table[C - '0']++;
            }
        }

        bool isFirst = false;
        for(int i = 9; i >= 0; i--)
        {
            if(Table[i] > 0)
            {
                if(isFirst == false)
                {
                    isFirst = true;
                }
                else
                {
                    return i;
                }
            }
        }
        return -1;
    }
};