class Solution {
  public:
      vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
          int maxcand = INT_MIN;
          int n = candies.size();
          for(int i=0;i<n;i++)
              {
                  if(candies[i] > maxcand)
                  {
                      maxcand = candies[i];
                  }
              }
          vector<bool>res;
                  for(int i=0;i<n;i++)
              {
                  if(candies[i] + extraCandies >= maxcand )
                  {
                      res.push_back(true);
                  }else res.push_back(false);
              }
          return res;
          
      }
  };
  