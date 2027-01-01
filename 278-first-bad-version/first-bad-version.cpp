// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
      long long low = 1;
      long long high = n;
      long long ans = -1;
      while(low <= high){
        long long mid = high - (high - low)/2;
        if(isBadVersion(mid)){
            // kamina found search for chota kamina
            ans = mid;
            high = mid-1;
        }
        else low = mid+1;
      }
      return ans;
    }
};