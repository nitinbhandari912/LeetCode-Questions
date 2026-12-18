class Solution {
public:
    string addBinary(string a, string b) {
        int i=a.size()-1;
        int j=b.size()-1;
        string str="";int carry=0;
        while(i>=0 && j>=0)
        {
            int sum=a[i]-'0'-'0'+b[j]+carry;
            
            if(sum==0)
            {
                str+='0';
                i--;
                j--;
                carry=0;
            }
            else if(sum==1)
            {
               str+='1';
                i--;
                j--;
                carry=0; 
            }
            else if(sum==2)
            {
                str+='0';
                i--;
                j--;
                carry=1;
            }
            else 
            {
                str+='1';
                i--;
                j--;
                carry=1;   
            }
        }
        while(i>=0)
        {
            int sum=carry+a[i]-'0';
            if(sum==0)
            {
                str+='0';
                i--;
                carry=0;   
            }
            else if (sum==1)
            {
                str+='1';
                i--;
                carry=0;
            }
            else 
            {
                str+='0';
                i--;
                carry=1;
            }
        }
         while(j>=0)
        {
            int sum=carry+b[j]-'0';
            if(sum==0)
            {
                str+='0';
                j--;
                carry=0;   
            }
            else if (sum==1)
            {
                str+='1';
                j--;
                carry=0;
            }
            else 
            {
                str+='0';
                j--;
                carry=1;
            }
        }
        if(carry==1) str+='1';
        reverse(str.begin(),str.end());
    return str;
        
    }
};