class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a = INT_MIN, b = INT_MIN, c = INT_MIN;
        for(int x: nums){
            int val=abs(x);
            if(val>a){
                c=b;
                b=a;
                a=val;
            }
            else if(val>b){
                c=b;
                b=val;
            }
            else{
                c=val;
            }
        }
        return abs(1LL*a*b*100000);
    }
};