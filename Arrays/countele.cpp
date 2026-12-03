class Solution {
  public:
      int maxFrequencyElements(vector<int>& nums) {
          int n = nums.size();
          unordered_map<int,int>mp;
          for(int num:nums)
          {
              mp[num]++;
          }
          int ans = 0;
  
          int maxfreq = 0;
          for(auto it:mp)
          {
              if(it.second>maxfreq)
              {
                  maxfreq = it.second;
                  ans = it.second;
              }
              else if(it.second == maxfreq)
              {
                  ans+=it.second;
              }
          }
          return ans;
      }
  };