class Solution {
public:
    int countDigits(int num) {
        int cnt=0;
        int d=0;
        int temp=num;
        while(num!=0){
            d=num%10;
            if(temp%d==0){
                cnt++;
            }
            num/=10;
        }
        return cnt;
        
    }
};