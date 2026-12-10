class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations)
    {
        unordered_map<int, int> Table;
        const int N = nums.size();
        for(int i = 0; i < N; i++)
        {
            Table[nums[i]] = i;
        }

        for(vector<int>& Op : operations)
        {
            int Old = Op[0];
            int New = Op[1];
            int Index = Table[Old];

            nums[Index] = New;
            Table.erase(Old);
            Table[New] = Index;
        }
        return nums;
    }
};