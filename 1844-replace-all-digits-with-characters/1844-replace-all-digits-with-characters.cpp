class Solution {
public:
    string replaceDigits(string s)
    {
        const int N = s.size();
        for(int i = 1; i < N; i += 2)
        {
            char C = s[i - 1];
            int Shift = s[i] - '0';

            s[i] = C + Shift;
        }
        return s;
    }
};