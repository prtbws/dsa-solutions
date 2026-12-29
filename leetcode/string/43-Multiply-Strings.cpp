class Solution {
public:
    string multiply(string num1, string num2) {
        reverse(num1.begin(),num1.end());
        reverse(num2.begin(),num2.end());
        int n=num1.size();    int m=num2.size();

        vector<int> temp(n+m,0);

        for(int i=0; i<n; i++)
        {
            int start=i;
            int carry=0;
            for(int j=0; j<m; j++)
            {
                int a=num1[i]-'0';
                int b=num2[j]-'0';
                int sum=(a*b)+carry+temp[start];

                carry=sum/10;
                int base=sum%10;
                temp[start++]=base;

               
            }
             if(carry!=0)    temp[start]=carry;
            
        }
        string ans="";
        int i=temp.size()-1;
        while(i>0 && temp[i]==0)
        {
            i--;
        }
        while(i>=0)
        {
            ans+=(temp[i]+'0');
            i--;
        }
        return ans;
    }
};