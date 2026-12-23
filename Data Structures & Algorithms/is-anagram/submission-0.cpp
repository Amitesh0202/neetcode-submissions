class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        int k = t.size();
        if(n!=k)
        {
            return false;
        }
        else{
        unordered_map<char,int> mpp;
        unordered_map<char,int> mkp;
        for(int i = 0;i<n;i++)
        {
            mpp[s[i]]++;
        }
        for(int i = 0;i<n;i++)
        {
            mkp[t[i]]++;
        }
        int l  = 0;
        while(l<n)
        {
            if(mpp[s[l]]!=mkp[s[l]])
            {
                return false;
            }
            else
            l++;
        }
        }
        return true;
    }
};
