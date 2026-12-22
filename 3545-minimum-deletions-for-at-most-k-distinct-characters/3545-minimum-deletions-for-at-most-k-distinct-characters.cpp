class Solution {
public:
    int minDeletion(string s, int k)
    {
        vector<int> Table(26);
        for(char& C : s)
        {
            Table[C - 'a']++;
        }

        priority_queue<int, vector<int>, greater<>> MinHeap;
        for(int& Freq : Table)
        {
            if(Freq > 0)
            {
                MinHeap.push(Freq);
            }
        }

        int CountDelete = 0;
        while(MinHeap.size() > k)
        {
            int Freq = MinHeap.top();
            MinHeap.pop();

            CountDelete += Freq;
        }
        return CountDelete;
    }
};