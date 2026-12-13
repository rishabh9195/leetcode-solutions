class Solution {
public:

    char shift(char c, int x) {
        return static_cast<char>(c + x);
    }

    string replaceDigits(string s) {
        string ans="";

        for(int i=0;i<s.size();i++)
        {
            if(isdigit(s[i]))
            {
                ans+=shift(s[i-1],s[i]-'0');
            }
            else
            {
                ans+=s[i];
            }
        }
        return ans;
    }
};