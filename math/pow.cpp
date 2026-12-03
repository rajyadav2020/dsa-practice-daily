class Solution {
  public:
      double myPow(double x, int n) {
          long long exp = n;
          bool isNegative = (exp < 0);
          if (isNegative) {
              exp = -exp;
          }
          
          double ans = 1.0;
          while (exp > 0) {
              if (exp % 2 == 1) {
                  ans *= x;
              }
              x *= x;
              exp /= 2;
          }
          
          // Divide once at the very end instead of amplifying rounding error
          return isNegative ? (1.0 / ans) : ans;
      }
  };