class Solution {
public:
    int fib(int n) {
        int one=0,two=1;
        for(int i=1;i<=n;i++){
            int neww=one+two;
            one=two;
            two=neww;
        }
        return one;
    }
};