class Solution {
public:
    int minimumBuckets(string hamsters) {
        int donut = 0;
        int lastDonut = -1;
        int n = hamsters.size();
        for(int i=0;i<n;i++){
            if(hamsters[i] == 'H'){
                //now I want to feed it
                // check left and right for or donut
                if(i>0 && hamsters[i-1] == 'D') continue;
                else if(i+1<n && hamsters[i+1] == '.'){
                    hamsters[i+1] = 'D';
                    donut++;
                }
                else if(i>0 && hamsters[i-1] == '.'){
                    donut++;
                }
                else return -1;
            }
        }
        return donut;
    }
};