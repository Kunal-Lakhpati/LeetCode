class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mp;
        for(int i=0;i<word.size();i++)
        {
            mp[word[i]]++;
        }
        int count=0;
        for(int i=0;i<chars.size();i++)
        {
            count+=min(mp[chars[i]],limits[i]);
        }
        return count;
    }
};
        // map<int,int> mp;
        // unordered_map<int,int> ch;
        // int count=0;
        // for(int i=0;i<word.size();i++)
        // {
        //     mp[word[i]]++;
        // }
        // for(auto i:chars)
        // {
        //     ch.first=i;
        //     ch.second=limits[i];
        // }
        // for(int i=0;i<mp.size();i++)
        // {
        //     if(mp[i]!=0)
        //     {
        //         if(mp[i]>=ch[i])
        //         {
        //             count+=ch[i];
        //         } 
        //     } 
        // }
        // return count;