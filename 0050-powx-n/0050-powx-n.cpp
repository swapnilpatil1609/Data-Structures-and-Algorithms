// class Solution {
// public:
//     double f(double x,long n,double ans){
//         if(n==0) return ans;
//         if(n%2!=0){
//             ans*=x;
//         }
//         return f(x*x,n/2,ans);

//     }
//     double myPow(double x, int n) {
//         long exp=n;
//         if(exp<0){
//             x=1/x;
//             exp=-exp;
//         }
//         return f(x,exp,1);

//     }

// };

class Solution {
public:
    double f(double x, long long n) {
        if(n == 0) return 1.0;

        if(n < 0) return 1.0 / f(x, -n);

        double half = f(x, n / 2);

        if(n % 2 == 0)
            return half * half;

        return x * half * half;
    }

    double myPow(double x, int n) {
        return f(x, (long long)n);
    }
};