class Solution {
public:
    bool isMatch(string s, string p) {
        int n=s.size();
        int m=p.size();
        int i=0,j=0;
        int match =0;
        int star =-1;
        while(j<n){
            if(i<m && (p[i]=='?')||p[i]==s[j]){
                i++;
                j++;
            }
            else if(i<m && p[i]=='*'){
                star = i;
                match =j;
                i++;
            }
            else if(star != -1){
                i=star +1;
                match++;
                j=match;
            }
            else{
                return false;
            }
        }
        while(i<m && p[i]=='*'){
            i++;
        }
        return i==m;
    }
};