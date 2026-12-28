class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i] > 0){
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        vector<int>ilum(n);
        int cur = 0;
        for(int i=0;i<n;i++){
            cur+=diff[i];
            ilum[i] = (cur>0);
        }
        int count = 0;
        for(int i=0;i<n;i++){
            if(ilum[i] == 0){
                if(i+1 < n && ilum[i+1] == 0){
                    count++;
                    ilum[i] = 1;
                    if(i+1 < n) ilum[i+1] = 1;
                    if(i+2 < n) ilum[i+2] = 1;
                }
                else{
                    count++;
                    if(i-1 >= 0) ilum[i-1] = 1;
                    ilum[i] = 1;
                    if(i+2 < n) ilum[i+1] = 1;
                }
            }
            else continue;
        }
        return count;
    }
};