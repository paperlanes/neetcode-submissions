class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int>ans;
        int carry=0;
        int i=digits.size()-1;
        int sum=digits[i]+1;
        ans.push_back(sum%10);
        i=i-1;
        while(i>=0)
        { 
            carry=sum/10;
            sum=0;
            sum=digits[i]+carry;
            ans.push_back(sum%10);
            i--;
            
        }
        carry = sum / 10;
if (carry) ans.push_back(1);
       
        reverse(ans.begin(),ans.end());
         return ans;
        
    }
};
