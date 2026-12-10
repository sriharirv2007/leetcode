class Solution {
public:
    string addBinary(string a, string b) {
        string ans="";
        int i=a.length()-1;
        int j=b.length()-1;
        char carry='0';

        while(i>=0 || j>=0 || carry=='1'){
            char x='0',y='0';

            if(i>=0){
                x=a[i];
                i--;
            }

            if(j>=0){
                y=b[j];
                j--;
            }

            if(x=='1' && y=='1'){
                if(carry=='1'){
                    ans.push_back('1');
                    carry='1';
                }
                else{
                    ans.push_back('0');
                    carry='1';
                }
            }
            else if(x=='1' || y=='1'){
                if(carry=='1'){
                    ans.push_back('0');
                    carry='1';
                }
                else{
                    ans.push_back('1');
                    carry='0';
                }
            }
            else{
                if(carry=='1'){
                    ans.push_back('1');
                    carry='0';
                }
                else{
                    ans.push_back('0');
                    carry='0';
                }
            }
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};