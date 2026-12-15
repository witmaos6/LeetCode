class Solution {
    int Rows = 0;
    int Cols = 0;
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land)
    {
        Rows = static_cast<int>(land.size());
        Cols = static_cast<int>(land[0].size());
        
        vector<vector<int>> Result;
        for(int Row = 0; Row < Rows; Row++)
        {
            for(int Col = 0; Col < Cols; Col++)
            {
                if(land[Row][Col] == 1)
                {
                    Result.push_back(FindFarmland(land, Row, Col));
                }
            }
        }
        return Result;
    }
private:
    vector<int> FindFarmland(vector<vector<int>>& Land, const int Row, const int Col)
    {
        vector<int> FourDir = {Row, Col};
        
        int R = Row;
        while(R < Rows && Land[R][Col] == 1)
        {
            R++;
        }
        FourDir.push_back(R - 1);
        
        int C = Col;
        while(C < Cols && Land[Row][C] == 1)
        {
            C++;
        }
        FourDir.push_back(C - 1);
        
        for(int i = Row; i < R; i++)
        {
            for(int j = Col; j < C; j++)
            {
                Land[i][j] = 2;
            }
        }
        
        return FourDir;
    }
};