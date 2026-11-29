class Solution {
public:
    bool isSameAfterReversals(int num) {
        int rev=0;
        int temp=num;
        while(temp>0)
        {
            int rem=temp%10;
            rev=rev*10+rem;
            temp=temp/10;
        }
        int rev2=0;
        while(rev>0)
        {
            int rem=rev%10;
            rev2=rev2*10+rem;
            rev=rev/10;
        }
        return rev2==num;
    }
};