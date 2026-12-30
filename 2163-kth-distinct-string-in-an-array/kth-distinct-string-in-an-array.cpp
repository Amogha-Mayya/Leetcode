class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>v;
        for(int i=0;i<arr.size();i++){
            if(count(arr.begin(),arr.end(),arr[i])==1)
                v.push_back(arr[i]);
        }
        if(k>v.size())
            return "";
        else return v[k-1];
    }
};