class Solution {
  public:
      string convertToTitle(int s) {
          string ans = "";
          while(s>0){
              s--;
              int rem = s%26;
              char ch = 'A'+rem;
              ans.push_back(ch);
              s = s/26;
          }
          reverse(ans.begin(),ans.end());
          return ans;
      }
  };