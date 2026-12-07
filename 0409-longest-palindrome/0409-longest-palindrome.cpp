class Solution {
public:
    int longestPalindrome(string s) {
        vector<int>mpp(128,0);
        int cnt=0;
        int flag=0;
        for (char c : s) {
            mpp[(unsigned char)c]++;
        }
        for(auto i:mpp){
            if(i==1 && flag==0){
                cnt++;
                flag=1;
            }
            else if(i%2!=0){
                if(flag!=0){
                    cnt+=i-1;
                }
                else{
                    cnt=cnt+i;
                    flag=1;
                }
            }
            else{
                cnt=cnt+i;
            }
        }
        return cnt;
        
    }
};