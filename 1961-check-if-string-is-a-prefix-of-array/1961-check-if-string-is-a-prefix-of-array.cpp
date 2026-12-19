class Solution {
public:
    bool isPrefixString(string s, vector<string>& words)
    {
        string Prefix;
        for(string& word : words)
        {
            Prefix += word;
            if(s == Prefix)
                return true;
        }
        return false;
    }
};