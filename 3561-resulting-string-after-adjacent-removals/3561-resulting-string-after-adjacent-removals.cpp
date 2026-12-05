class Solution {
public:
    string resultingString(string s) {
        int j=0;
        int d=0;
        for(int i=0;i<s.size();i++)
        {
            s[j]=s[i];
            j++;
            if(j>=2)
            {
                d=abs(s[j-1]-s[j-2]);
                if(d==1 || d==25)
                {
                    j=j-2;
                }
            }
        } 
        return s.substr(0,j);
    }
};