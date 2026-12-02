class DSU
{
    vector<int> Parent, Rank;
public:
    DSU(int N) : Parent(N), Rank(N)
    {
        iota(Parent.begin(), Parent.end(), 0);
    }

    int Find(int X)
    {
        while(Parent[X] != X)
        {
            X = Parent[X] = Parent[Parent[X]];
        }
        return X;
    }

    void Unite(int X, int Y)
    {
        X = Find(X), Y = Find(Y);
        if(X == Y)
            return;
        
        if(Rank[X] < Rank[Y])
            swap(X, Y);
        
        Parent[Y] = X;
        if(Rank[X] == Rank[Y])
            Rank[X]++;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs)
    {
        const int N = s.size();
        DSU Dsu(N);
        for(vector<int>& Pair : pairs)
        {
            Dsu.Unite(Pair[0], Pair[1]);
        }

        vector<int> Root(N);
        vector<string> Letters(N);

        for(int i = 0; i < N; i++)
        {
            Letters[Root[i] = Dsu.Find(i)] += s[i];
        }
        for(string& S : Letters)
        {
            ranges::sort(S, greater{});
        }
        for(int i = 0; i < N; i++)
        {
            s[i] = Letters[Root[i]].back();
            Letters[Root[i]].pop_back();
        }
        return s;
    }
};