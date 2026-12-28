class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> PrefixSum(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i] > 0){
                int minidx = max(0,i - lights[i]);
                int maxidx = min(n-1,i + lights[i]);
                PrefixSum[minidx]++;
                PrefixSum[maxidx+1]--;
            }
        }
        // cout<<PrefixSum[0]<<" ";
        for(int i=1;i<n+1;i++){
            PrefixSum[i] = PrefixSum[i] + PrefixSum[i-1];
            //  cout<<PrefixSum[i]<<" ";
        }
        int extras = 0;
        int missing_spots = 0;
        for(int i=0;i<n;i++){
            if(PrefixSum[i] == 0){
                // needs a bulb
                missing_spots++;
            }
            else{
                //optimally fill the missing spoys with bulb
                extras +=  (missing_spots / 3);
                extras +=  ((missing_spots%3) ? 1 : 0);
                missing_spots = 0;
            }
        }
        if(missing_spots){
            extras +=  (missing_spots / 3);
            extras +=  ((missing_spots%3) ? 1 : 0);
        }
        return extras;
    }
};