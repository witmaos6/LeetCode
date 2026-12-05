class Solution {
public:
    string resultingString(string s)
    {
        string St;
        St.reserve(s.size());

        for(char& C : s)
        {
            if(!St.empty() && Consecutive(St.back(), C))
            {
                St.pop_back();
            }
            else
            {
                St.push_back(C);
            }
        }
        return St;
    }

private:
    bool Consecutive(char A, char B)
    {
        int Diff = A - B;
        if(Diff < 0)
            Diff = -Diff;
        
        return Diff == 1 || Diff == 25;
    }
};