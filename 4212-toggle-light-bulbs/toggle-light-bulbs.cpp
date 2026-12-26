class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        vector<int> counter(101,0);
        for(int i=0;i<bulbs.size();i++){
            counter[bulbs[i]]++;
        }
        for(int i=0;i<=100;i++){
            if(counter[i]%2) ans.push_back(i);
        }
        return ans;
    }
};