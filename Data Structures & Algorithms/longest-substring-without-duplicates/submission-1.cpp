class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       unordered_set<char>st;
       int n=s.size();
       int len=0;
       int maxlen=0;
       int i=0;
       int j=0;
       while(j<n)
       {
        if(st.find(s[j])==st.end())
        {
           
           len++;
           maxlen=max(maxlen,len);
           st.insert(s[j]);
           j++;
        }
        else
        {
            while(st.count(s[j]))
            {   
                st.erase(s[i]);
                i++;
                len--;
            }
        }
       }
        return maxlen;
    }
};
