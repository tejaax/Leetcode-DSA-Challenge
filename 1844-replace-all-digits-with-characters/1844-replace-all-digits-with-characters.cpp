class Solution {
public:
    string replaceDigits(string s) {
        int check=0;
        char pre;
        for(char& ch:s){
            if(check==0){
                check=1;
                pre=ch;
            }
            else{
                ch=pre+(ch-'0');
                check=0;
            }
        }
        return s;
    }
};