class Solution {
public:
    string replaceDigits(string s) {
        string arr;
        for(int i=0;i<s.size();i++)
        {
            if(i%2!=0)
            {
                arr.push_back(arr.back()+(s[i]-'0'));
            }
            else
            {
                arr.push_back(s[i]);
            }
        }
        // for(int i=0;i<arr.size();i+2)
        // {
            
        // }
        return arr;
    }
};