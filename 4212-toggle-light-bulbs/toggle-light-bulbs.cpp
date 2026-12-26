class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>s;
        for(auto i:bulbs){
            if(count(bulbs.begin(),bulbs.end(),i)%2==0) continue;
            else s.insert(i); 
        }
        vector<int>v(s.begin(),s.end());
        return v;
    }
};